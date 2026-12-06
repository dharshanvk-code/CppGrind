#include <array>
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false; // edge case

        array<int, 26> need{};    // char counts of s1
        array<int, 26> window{};  // char counts of current window in s2

        for(int i = 0; i<s1.size(); ++i){ //count all the letters in s1
            need[s1[i] - 'a'] ++;
            window[s2[i] - 'a'] ++; // first window
        }
        if(need == window) return true;

        for(int i = s1.size(); i < s2.size(); ++i){ //start after the first window
            window[s2[i] - 'a'] ++; //new element on the right
            window[s2[i - s1.size()] - 'a']--; //remove 1 count from old element on left
            if (need == window) return true; //check on each iteration
        }
        // then slide it one character at a time and compare
        return false;
    }
};