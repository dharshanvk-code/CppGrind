#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        // for each window of size s1.size() in s2,
        int size = s1.size();
        sort(s1.begin(), s1.end());
        for(int i = 0; i + size <= s2.size(); ++i){
            string comparison = s2.substr(i, size);
            sort(comparison.begin(), comparison.end());
            if(s1 == comparison){
                return true;
            }
        }
        return false;
    }
        // check whether it is a permutation of s
};
