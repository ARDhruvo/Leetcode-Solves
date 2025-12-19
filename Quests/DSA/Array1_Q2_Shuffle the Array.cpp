#include <bits/stdc++.h>
using namespace std;

// Given the array nums consisting of 2n elements in the form [x1,x2,...,xn,y1,y2,...,yn].

// Return the array in the form [x1,y1,x2,y2,...,xn,yn]

class Solution
{
public:
    vector<int> shuffle(vector<int> &nums, int n)
    {
        vector<int> dup;
        for (int i = 0; i < n; i++)
        {
            dup.push_back(nums[i]);
            dup.push_back(nums[i + n]);
        }
        return dup;
    }

    int main()
    {
        /*
         * Thought Process:
         * Its like merge sort minus the sorting
         * Initial, and probably the brute force, method would be to divide
         * the arrays into two separate parts and then add them one by one
         * But I thought if I can do that I might as well just take a blank
         * vector and insert all the required indices in order
         * And so... Thats what I did
         */
    }

    /*
    Alt Solutions:

    4 ms:
    vector<int> shuffle(vector<int> &nums, int n)
    {
        vector<int> dup(n);
        dup = nums;
        for (int i = 0, j = 0; i < n; i++, j += 2)
        {
            nums[j] = dup[i];
            nums[j + 1] = dup[i + n];
        }
        return nums;
    }
    */
};