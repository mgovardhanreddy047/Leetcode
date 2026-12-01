#include <string>
#include <cstdint>

using namespace std;

class Solution {
public:
    string removeDuplicateLetters(string s) {
        int lastIdx[26] = {0};
        int n = static_cast<int>(s.size());
        
        for (int i = 0; i < n; ++i) {
            lastIdx[s[i] - 'a'] = i;
        }
        
        string res;
        res.reserve(26);
        uint32_t inStack = 0;
        
        for (int i = 0; i < n; ++i) {
            char c = s[i];
            int idx = c - 'a';
            
            if (inStack & (1u << idx)) {
                continue;
            }
            
            while (!res.empty() && res.back() > c && lastIdx[res.back() - 'a'] > i) {
                inStack &= ~(1u << (res.back() - 'a'));
                res.pop_back();
            }
            
            res.push_back(c);
            inStack |= (1u << idx);
        }
        
        return res;
    }
};