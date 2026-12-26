#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> st;

        for (int i : nums) {
            if (st.find(i) != st.end())
                return true;

            st.insert(i);
        }

        return false;
    }
};
