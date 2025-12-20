#include <bits/stdc++.h>
using namespace std;

// You have a set of integers s, which originally contains all the numbers from 1 to n. Unfortunately, due to some error, one of the numbers in s got duplicated to another number in the set, which results in repetition of one number and loss of another number.

// You are given an integer array nums representing the data status of this set after the error.

// Find the number that occurs twice and the number that is missing and return them in the form of an array.

class Solution
{
public:
    vector<int> findErrorNums(vector<int> &nums)
    {
        vector<int> ans;
        vector<int> count(nums.size() + 1);
        int repeat = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            count[nums[i]]++;
            if (count[nums[i]] > 1)
            {
                repeat = nums[i];
                ans.push_back(repeat);
            }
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
         * The main issue I faced with this (and why I failed twice) is because I don't know how to read
         *
         * The question said 1 to n. Meaning EVERY NUMBER from 1 to n must be in the corrected nums EXACTLY ONCE
         * So, we can do this like coloring the numbers
         *
         * We traverse through the set of numbers and increase their corresponding count by 1
         * If the value is already 1 then we know that is the number that repeated
         *
         * Using the same logic, if we traverse through the count vector we can find out which index
         * has less than 1 iterations and find the missing value
         */
    }
};