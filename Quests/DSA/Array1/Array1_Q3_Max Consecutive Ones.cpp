#include <bits/stdc++.h>
using namespace std;

// Given a binary array nums, return the maximum number of consecutive 1's in the array.

class Solution
{
public:
    int findMaxConsecutiveOnes(vector<int> &nums)
    {
        int count = 0;
        int max1 = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] == 0)
            {
                max1 = max(max1, count);
                count = 0;
            }
            else
            {
                count++;
            }
        }
        max1 = max(max1, count);
        return max1;
    }
    int main()
    {
        /*
         * Thought Process:
         * This problem felt similar to that of finding out the number of words in a sentence
         * Instead of space, I stop count at 0
         * However, the beauty of problems like these (to me at least) is that I (or the compiler)
         * don't need to remember every separate word
         * We can count how many 1s are there after finding 0 and then just compare it with previous
         * max count. We do this one last time to see if the last element of the array is 1 or not
         *
         * Though this is a 0 ms solution, I can't help but feel that I missed a much easier way to
         * solve this... So there's that
         */
    }
};