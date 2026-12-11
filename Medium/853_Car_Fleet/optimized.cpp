#include <algorithm>
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();

        // pair each car's position with its speed, then sort by position
        vector<pair<int, int>> cars;
        for (int i = 0; i < n; ++i) {
            cars.push_back({position[i], speed[i]});
        }
        sort(cars.begin(), cars.end());   // ascending by position

        stack<double> st;   // arrival time of each fleet found so far

        for(int i = n - 1; i>=0; --i){
            double time = (double)(target - cars[i].first)/cars[i].second;
            if(st.empty() || time > st.top()){
                st.push(time);
            }
        }
        // TODO: loop from the LAST car (closest to target) down to the first.
        //   time = (double)(target - pos) / spd
        //   if the stack is empty, or time > st.top(): this car starts a new fleet, push time.
        //   otherwise it catches the fleet ahead: do nothing.

        return st.size();
    }
};