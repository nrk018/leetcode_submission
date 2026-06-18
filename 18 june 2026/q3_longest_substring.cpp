// Problem: https://leetcode.com/problems/longest-substring-without-repeating-characters/
// 3. Longest Substring Without Repeating Characters
// Given a string s, find the length of the longest without duplicate characters.

#include <bits/stdc++.h>
using namespace std;
class Solution {
    public:
        int lengthOfLongestSubstring(string s) {
    
            int n = s.size();
            int ans = 0;
    
            for(int i = 0; i < n; i++) {
    
                unordered_set<char> st;
    
                for(int j = i; j < n; j++) {
    
                    if(st.count(s[j]))
                        break;
    
                    st.insert(s[j]);
                    ans = max(ans, j - i + 1);
                }
            }
    
            return ans;
        }
    };

int main() {
    Solution sol;
    cout << sol.lengthOfLongestSubstring("abcabcbb") << endl;  // 3
    cout << sol.lengthOfLongestSubstring("bbbbb") << endl;     // 1
    cout << sol.lengthOfLongestSubstring("pwwkew") << endl;     // 3
    return 0;
}
