#include <array>
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        //example s = "ADOBECODEBANC", t = "ABC" output: "BANC"
        array<int, 128> need{};
        array<int, 128> window{};
        int n = s.size();
        int left = 0;
        int minLen = n + 1;
        int minStart = 0;
        for(char c : t){
            need[c]++;
        }

        for(int right = 0; right<n; ++right){
            window[s[right]] ++;
            while(isValid(need, window)){
                int len = right - left + 1;
                if(len < minLen){
                    minLen = len;
                    minStart = left;
                }
                window[s[left]] --;
                ++left;
            }
        }

        if(minLen > n){
            return "";
        }
        return s.substr(minStart, minLen);
    }
    bool isValid(const array<int, 128>& need, const array<int, 128>& window){ //helper function to check if the window is valid
        for(int i = 0; i<128; ++i){
            if(window[i] < need[i]){
                return false;
            }
        }
        return true;
    }

};