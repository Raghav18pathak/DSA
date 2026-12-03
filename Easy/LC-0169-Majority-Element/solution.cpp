/**
 * Problem Link : https://leetcode.com/problems/majority-element/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 1 , majorityelement = nums[0];
        for(int i = 1 ; i < nums.size() ; i++){
            if(nums[i]==majorityelement)count++;
            else count--;
            if(count == 0){
                majorityelement = nums[i];
                count = 1;
            }
        }
        return majorityelement;
    }
};
