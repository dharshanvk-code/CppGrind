#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;
        int best = nums[0];

        // [4, 5, 6, 1, 2, 3] //should return 1
        while (left <= right) { //simple binary search
            int mid = left + (right - left) / 2;
            best = min(best, nums[mid]); //saving the minimum value
            if(nums[mid] > nums[right]){
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        return best;
    }
};