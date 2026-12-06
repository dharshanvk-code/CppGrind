#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest = 0;
        unordered_set<int> numbers(nums.begin(), nums.end());

        for(int num: numbers){
            if(numbers.count(num - 1) == 0){
                int current = 1;
                
                while(numbers.count(num+current)){
                    ++current;
                }
                longest = max(longest, current);
            }
        }

        return longest;
    }
};