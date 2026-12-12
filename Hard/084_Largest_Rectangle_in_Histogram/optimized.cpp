#include <algorithm>
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        heights.push_back(0);        // a bar of height 0 forces everything to pop at the end
        int n = heights.size();
        stack<int> st;               // indexes of bars, heights increasing from bottom to top
        int best = 0;

        for (int i = 0; i < n; ++i) {
            while(!st.empty() && heights[i] < heights[st.top()]){ //if top is greater, than the next index has a smaller height
                int height = heights[st.top()]; 
                st.pop();
                int width; 
                if(st.empty()){
                    width = i;
                }
                else{
                    width = i - st.top() - 1; 
                }
                best = max(best, height*width); 
            }
            st.push(i); 
        }
        return best;
    }
};

