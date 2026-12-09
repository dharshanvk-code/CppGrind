#include <algorithm>
#include <iostream>
#include <stack>
using namespace std;

class MinStack {
    stack<int> values;  // the actual stack
    stack<int> mins;    // mins.top() = smallest value currently in `values`

public:
    MinStack() {}

    void push(int val) {
        values.push(val);
        if(mins.empty()){
            mins.push(val);
        }
        else{
            mins.push(min(val,mins.top()));
        }
    }

    void pop() {
        values.pop();
        mins.pop();
    }

    int top() {
        return values.top();
    }

    int getMin() {
        
        return mins.top();
    }
};
