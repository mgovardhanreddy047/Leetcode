#include <vector>
#include <string>
#include <cstdint>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxProduct(vector<string>& words) {
        int n = static_cast<int>(words.size());
        vector<uint32_t> masks(n, 0);
        vector<int> lens(n, 0);
        
        for (int i = 0; i < n; ++i) {
            uint32_t mask = 0;
            for (char c : words[i]) {
                mask |= (1u << (c - 'a'));
            }
            masks[i] = mask;
            lens[i] = static_cast<int>(words[i].size());
        }
        
        int maxProd = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                int prod = lens[i] * lens[j];
                if (prod > maxProd && (masks[i] & masks[j]) == 0) {
                    maxProd = prod;
                }
            }
        }
        
        return maxProd;
    }
};