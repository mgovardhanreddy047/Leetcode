#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int charFreq[26] = {0};
        for (char c : chars) {
            ++charFreq[c - 'a'];
        }
        
        int totalLength = 0;
        size_t maxLen = chars.size();
        
        for (const string& word : words) {
            if (word.size() > maxLen) {
                continue;
            }
            
            int wordFreq[26] = {0};
            bool isGood = true;
            
            for (char c : word) {
                int idx = c - 'a';
                if (++wordFreq[idx] > charFreq[idx]) {
                    isGood = false;
                    break;
                }
            }
            
            if (isGood) {
                totalLength += static_cast<int>(word.size());
            }
        }
        
        return totalLength;
    }
};