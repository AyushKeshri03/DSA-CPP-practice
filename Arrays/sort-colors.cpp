/*
═══════════════════════════════════════════════════════════════
Problem      : Sort Colors
Problem No.  : 75
Platform     : LeetCode
Difficulty   : Medium

Concept Used :
Dutch National Flag Algorithm
Three Pointers

Approach :
1. Maintain three pointers:
   - low
   - mid
   - high

2. If nums[mid] == 0
   swap(low, mid)
   low++
   mid++

3. If nums[mid] == 1
   mid++

4. If nums[mid] == 2
   swap(mid, high)
   high--

Time Complexity  : O(n)

Space Complexity : O(1)

Author : Ayush Keshri
═══════════════════════════════════════════════════════════════
*/

class Solution {
public:
    void sortColors(vector<int>& nums) {

        int low = 0;
        int mid = 0;
        int high = nums.size() - 1;

        while(mid <= high)
        {
            if(nums[mid] == 0)
            {
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            }
            else if(nums[mid] == 1)
            {
                mid++;
            }
            else
            {
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};
