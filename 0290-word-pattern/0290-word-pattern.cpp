#include <string>
#include <string_view>
#include <unordered_map>

using namespace std;

class Solution {
public:
    bool wordPattern(string pattern, string s) {
        int charToIdx[26] = {0};
        unordered_map<string_view, int> wordToIdx;
        
        size_t pos = 0;
        size_t sLen = s.size();
        int m = pattern.size();
        
        for (int i = 0; i < m; ++i) {
            if (pos >= sLen) {
                return false;
            }
            
            size_t end = pos;
            while (end < sLen && s[end] != ' ') {
                ++end;
            }
            
            string_view word(s.data() + pos, end - pos);
            pos = end + 1;
            
            int pIdx = pattern[i] - 'a';
            int& wLast = wordToIdx[word];
            
            if (charToIdx[pIdx] != wLast) {
                return false;
            }
            
            charToIdx[pIdx] = i + 1;
            wLast = i + 1;
        }
        
        return pos == sLen + 1;
    }
};