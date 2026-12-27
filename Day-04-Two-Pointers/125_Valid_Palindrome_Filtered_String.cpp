#include <string>
#include <cctype>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        string ans = "";
        for (char ch : s) {
            if (isalnum(static_cast<unsigned char>(ch))) {
                ans.push_back(static_cast<char>(tolower(static_cast<unsigned char>(ch))));
            }
        }
        int left = 0;
        int right = static_cast<int>(ans.size()) - 1;
        while (left < right) {
            if (ans[left] != ans[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
