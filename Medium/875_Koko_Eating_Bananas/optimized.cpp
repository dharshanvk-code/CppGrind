#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int answer = right;   // the largest pile always works

        while (left <= right) {
            int mid = left + (right - left) / 2;   // candidate speed
            long long hours = 0;
            for(int pile: piles){
                hours += (pile + mid - 1) / mid; //algorithm to make sure that hours is always accurate (ex 7/4 has to be 2 not 1)
            }
            if (hours <= h){ //valid, but we don't know if this is final return
                answer = mid; //set the answer = the current mid
                right = mid - 1; //reduce min to try and find a smaller number
            }
            else{
                left = mid + 1; //it didnt work, so we need to search a number higher than mid
            }
        }
        return answer;
    }
};
