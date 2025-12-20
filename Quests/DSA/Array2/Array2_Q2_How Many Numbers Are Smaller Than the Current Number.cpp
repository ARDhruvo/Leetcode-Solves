#include <bits/stdc++.h>
using namespace std;

// Given the array nums, for each nums[i] find out how many numbers in the array are smaller than it. That is, for each nums[i] you have to count the number of valid j's such that j != i and nums[j] < nums[i].

// Return the answer in an array.

class Solution
{
public:
    vector<int> smallerNumbersThanCurrent(vector<int> &nums)
    {
        vector<int> ans;
        vector<int> count(101);
        vector<int> less(101);
        for (int i = 0; i < nums.size(); i++)
        {
            count[nums[i]]++;
        }
        for (int i = 1; i <= 100; i++)
        {
            less[i] = less[i - 1] + count[i - 1];
        }
        for (int x : nums)
        {
            ans.push_back(less[x]);
        }
        return ans;
    }

    int main()
    {
        /*
         * Thought Process:
         * I admit I did a bit of a naive approach on this one first
         * I thought the most efficient appproach would be comparing each one
         * Which I should have realized its O(n^2) so it cant be that
         * Buuuuuuuut here we are...
         *
         * The main solution is a lot more elegant imo and deserves a proper explanation
         * There is a constraint in the original problem that nums[i] is between 0 and 100
         * So, we have a better approach than to just loop over all the previous numbers
         * and instead just focus on 100
         * We first find out how many times a number has come using counting sort or something
         * I am not super into CP so idk about it all that well
         * Then we use the simple principle that x is always greater x-1 and so any number
         * smaller than x-1 will also be smaller than x
         * And by using count we can find out how many numbers smaller than x-1 are there and just
         * add them together
         *
         * If it sounds convoluted it kind of is at first but I think its obvious once you pick it up
         * Though I think only I would find it convoluted but it is what it is
         */
    }

    /* Alt Solution
    vector<int> smallerNumbersThanCurrent(vector<int> &nums)
    {
        vector<int> ans(nums.size());
        for (int i = 0; i < nums.size(); i++)
        {
            for (int j = 0; j < nums.size(); j++)
            {
                if (nums[j] < nums[i])
                {
                    ans[i]++;
                }
            }
        }
        return ans;
    }
    */
};