// LeetCode 1431 — Kids With the Greatest Number of Candies
// Topic: Running maximum, comparison, vector<bool>
// Time: O(n) | Output space: O(n), auxiliary space excluding output: O(1)
// Learning status: Correct on attempt 3 after debugging guidance.
// Ties count: a kid qualifies with at least as many candies as the maximum.
#include <vector>
using namespace std;

class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> ans;
        int maximum = 0;

        // Find the highest original candy count.
        for (int i = 0; i < static_cast<int>(candies.size()); i++) {
            if (candies[i] > maximum) {
                maximum = candies[i];
            }
        }

        // Each kid receives all extraCandies independently.
        for (int j = 0; j < static_cast<int>(candies.size()); j++) {
            if (candies[j] + extraCandies >= maximum) {
                ans.push_back(true);
            } else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};
