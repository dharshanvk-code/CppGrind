#include <vector>
#include <set>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> unique;

        for(int i = 0; i<nums.size(); ++i){
            for(int j = i + 1; j < nums.size(); ++j){
                for(int k = j + 1; k < nums.size(); ++k){
                    if(nums[i] + nums[j] + nums[k] == 0){
                        vector<int> triplet = {nums[i], nums[j], nums[k]};
                        sort(triplet.begin(), triplet.end());
                        unique.insert(triplet);
                    }
                }
            }
        }

        return vector<vector<int>>(
            unique.begin(), unique.end()
        );
    }
};