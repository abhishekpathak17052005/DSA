#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution {
public:
    string reverseVowels(string s) {
        unordered_set<char> vowels = {'a', 'e', 'i', 'o', 'u',
                                      'A', 'E', 'I', 'O', 'U'};
        int left = 0;
        int right = static_cast<int>(s.size()) - 1;

        while (left < right) {
            if (!vowels.count(s[left])) {
                left++;
            } else if (!vowels.count(s[right])) {
                right--;
            } else {
                swap(s[left], s[right]);
                left++;
                right--;
            }
        }
        return s;
    }
};
