#include <string>
#include <numeric>

using namespace std;

class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        size_t m = str1.size();
        size_t n = str2.size();
        size_t total = m + n;

        // Zero-allocation check for (str1 + str2) == (str2 + str1)
        for (size_t i = 0; i < total; ++i) {
            char c1 = (i < m) ? str1[i] : str2[i - m];
            char c2 = (i < n) ? str2[i] : str1[i - n];
            if (c1 != c2) {
                return "";
            }
        }

        size_t g = gcd(m, n);
        return str1.substr(0, g);
    }
};