#include <vector>
using namespace std;

class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxWealth = 0;

        for (int i = 0; i < static_cast<int>(accounts.size()); i++) {
            int sum = 0; 

            for (int j = 0; j < static_cast<int>(accounts[i].size()); j++) {
                sum += accounts[i][j]; 
            }

            if (sum > maxWealth) {
                maxWealth = sum; 
            }
        }

        return maxWealth;
    }
};
