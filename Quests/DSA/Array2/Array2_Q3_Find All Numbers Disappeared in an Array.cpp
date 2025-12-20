#include <bits/stdc++.h>
using namespace std;

// Given an array nums of n integers where nums[i] is in the range [1, n], return an array of all the integers in the range [1, n] that do not appear in nums.

class Solution
{
public:
    vector<int> findDisappearedNumbers(vector<int> &nums)
    {
        vector<int> ans;
        vector<int> count(nums.size() + 1);
        for (int i : nums)
        {
            count[i]++;
        }
        for (int i = 1; i <= nums.size(); i++)
        {
            if (count[i] == 0)
            {
                ans.push_back(i);
            }
        }
        return ans;
    }

    int main()
    {
        /*
         * Thought Process:
         * This one is pretty straightforward
         * Constraint said that highest number possible in nums is the size of the array
         * So, by using count sort we find out which numbers in the size has appeared and
         * then iterating over it again we find out which ones have appeared 0 times
         */
    }
};