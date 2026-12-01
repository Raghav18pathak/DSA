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
        for(int i = 0 ; i < nums.size()-1;i++){
            for(int j = i+1 ; j<nums.size() ; j++ ){
                if(nums[i]==nums[j])return true;
            }
        }
        return false;
    }
};
