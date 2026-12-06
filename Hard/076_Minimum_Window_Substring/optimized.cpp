#include <array>
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        //example s = "ADOBECODEBANC", t = "ABC" output: "BANC"
        array<int, 128> need{}; //use sliding window technique again
        array<int, 128> window{};
        int n = s.size();
        int left = 0;

        //stuff to keep track off
        int minLen = n + 1;
        int minStart = 0;
        
        //add all counts in t to the need array
        for(char c : t){
            need[c]++;
        }

        for(int right = 0; right<n; ++right){ //loop thru s
            window[s[right]] ++; 
            while(isValid(need, window)){
                int len = right - left + 1; 
                if(len < minLen){ //trying to find minimum length subsctring
                    minLen = len;
                    minStart = left; //need the start
                }
                window[s[left]] --; //shrink the window now to try and optimize for min length
                ++left; 
            }
        }

        if(minLen > n){ //checking to make sure it exists in s
            return "";
        }
        return s.substr(minStart, minLen);
    }
    bool isValid(const array<int, 128>& need, const array<int, 128>& window){ //helper function to check if the window is valid
        for(int i = 0; i<128; ++i){
            if(window[i] < need[i]){ //we dont care if its greater, only if the window has less than the amount needed
                return false;
            }
        }
        return true;
    }

};