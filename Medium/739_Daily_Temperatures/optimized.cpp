#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> answer(n, 0);   // days with no warmer day stay 0
        stack<int> st;              // INDEXES of days still waiting for a warmer day

        for (int i = 0; i < n; ++i) {
            while(!st.empty() && temperatures[i] > temperatures[st.top()]){
                int waitday = st.top(); //the current day that we are on
                st.pop(); 
                answer[waitday] =  i - waitday;   //basically saving how many days it took to get a warmer day 
            }
            st.push(i);
        }
        return answer;
    }
};
