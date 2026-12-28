#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> copy;

        for (int i = 0; i < m; i++) {
            copy.push_back(nums1[i]);
        }

        for (int i = 0; i < n; i++) {
            copy.push_back(nums2[i]);
        }

        sort(copy.begin(), copy.end());

        for (int i = 0; i < m + n; i++) {
            nums1[i] = copy[i];
        }
    }
};
