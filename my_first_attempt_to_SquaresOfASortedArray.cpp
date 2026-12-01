// time: 2026-12-01T08:20:00Z
// problem belongs to leetcode platform
// This is my first attempt to solve the Squares of a Sorted Array Problem
// no ai or any supplementary resource is used
// solution: alicemilozdemir234

class Solution {
public:

    vector<int> sortedSquares(vector<int>& nums) {

        int counter = nums.size() - 1; // with this counter, i am going to add squares of nums into nums2
        
        // two pointers aprroach has been used.
        int l = 0;
        int r = counter;

        // new vector that is going to be returned
        vector<int> nums2(counter + 1);

        while(l <= r)
        {
            if( abs(nums[l]) > abs(nums[r]) )
            {
                nums2[counter] = nums[l] * nums[l];
                ++l;
            }
            else
            {
                nums2[counter] = nums[r] * nums[r];
                --r;
            }
            --counter; // in every iteration of while, a value has been added to nums2, thats why i decrement counter.
        }
        return nums2;
    }
};
