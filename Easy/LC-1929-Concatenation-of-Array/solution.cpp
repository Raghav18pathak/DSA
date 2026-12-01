/**
 * Problem Link : https://leetcode.com/problems/concatenation-of-array/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans(2*nums.size());
        for(int j = 0 ; j < nums.size() ; j++){
            ans[j]=nums[j];
            ans[nums.size()+j]=nums[j];
        }
    return ans;
    }
};
