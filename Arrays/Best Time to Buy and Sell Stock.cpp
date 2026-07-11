/*
═══════════════════════════════════════════════════════════════
Problem      : Best Time to Buy and Sell Stock
Platform     : LeetCode
Difficulty   : Easy

Concept Used :
Greedy + Array Traversal

Approach :
1. Maintain the minimum price seen so far.
2. Calculate profit if we sell on the current day.
3. Update the maximum profit.

Time Complexity  : O(n)

Space Complexity : O(1)

Author : Ayush Keshri
═══════════════════════════════════════════════════════════════
*/

class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int mini = prices[0];
        int profit = 0;

        for(int i=1;i<prices.size();i++)
        {
            mini = min(mini, prices[i]);
            profit = max(profit, prices[i]-mini);
        }

        return profit;
    }
};
