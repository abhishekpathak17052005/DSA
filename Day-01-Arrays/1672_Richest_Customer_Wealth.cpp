// LeetCode 1672 — Richest Customer Wealth
// Topic: 2D vectors, nested loops, row sums
// Time: O(total bank entries) | Auxiliary space: O(1)
// Learning status: Guided solution; accepted on LeetCode (36/36).
// Find the greatest sum among all customer rows.
#include <vector>
using namespace std;

class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxWealth = 0;

        for (int i = 0; i < static_cast<int>(accounts.size()); i++) {
            int sum = 0; // Reset the total for each new customer.

            for (int j = 0; j < static_cast<int>(accounts[i].size()); j++) {
                sum += accounts[i][j]; // Add each bank balance in this row.
            }

            if (sum > maxWealth) {
                maxWealth = sum; // Compare complete row totals, not cells.
            }
        }

        return maxWealth;
    }
};
