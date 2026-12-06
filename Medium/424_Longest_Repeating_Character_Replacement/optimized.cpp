#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        int longest = 0;
        int left = 0;
        int maxFreq = 0;
        unordered_map<char, int> freq;

        for(int right = 0; right<s.size(); ++right){
            freq[s[right]] ++;
            maxFreq = max(maxFreq, freq[s[right]]);

            if((right - left + 1) - maxFreq > k){
                --freq[s[left]];
                ++left;
            }
            longest = max(longest, right - left + 1);
        }

        return longest;
    }
};