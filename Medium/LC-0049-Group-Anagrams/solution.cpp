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
        unordered_map<string,vector<string>> ansMap;
        for(auto str : strs){
            string sortedStr = str;
            sort(sortedStr.begin(),sortedStr.end());
            ansMap[sortedStr].push_back(str);
        }
        vector<vector<string>> ans;
        for(auto pair:ansMap){
            ans.push_back(pair.second);
        }
        return ans;
    }
};
