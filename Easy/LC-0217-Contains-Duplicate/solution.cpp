/**
 * Problem Link : https://leetcode.com/problems/contains-duplicate/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set <int> search;
        for(int i = 0 ; i < nums.size() ; i++){
            if(search.count(nums[i])) return true;
            search.insert(nums[i]);
        }
        return false;
    }
};
