/**
 * Problem Link : https://leetcode.com/problems/group-anagrams/
 * Platform     : LeetCode
 * Difficulty   : Medium
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string , vector<string>> ansMap;
        for(auto str : strs){
            vector<int> count(26,0);
            for(int i = 0 ; i < str.length() ; i++){
                count[str[i]-'a']++;
            }
            string key = to_string(count[0]);
            for(int i = 1 ; i < 26 ; i++){
                key += ',' + to_string(count[i]);
            }
            ansMap[key].push_back(str);
        }
        vector<vector<string>> ans;
        for(auto pair:ansMap){
            ans.push_back(pair.second);
        }
        return ans;
    }
};
