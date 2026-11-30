#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest = 0;
        int current = 1;
        sort(nums.begin(), nums.end());

        for(int i = 0; i<nums.size() - 1; ++i){
            if(nums[i] == nums[i+1]){
                continue;
            }
            if(nums[i] + 1 == nums[i+1]){
                ++current;
            }
            else{
                current = 1;
            }
            if(current > longest){
                longest = current;
            }

        }        

        return longest;
    }
};