#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        int left = 0;
        int right = rows * cols - 1;

        while(left<=right){ //code binary search for matrix
            int mid = left + (right - left) / 2;
            int value = matrix[mid / cols][mid % cols]; //integer divsion tells rows, mod tells col
            if(value == target){
                return true;
            }
            else if(value > target){
                right = mid - 1; //skip mid
            }
            else{
                left = mid + 1; //skip mid
            }
        }
        return false;
    }
};
