#include <string>
#include <algorithm>
#include <cstring>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int lastSeen[256];
        memset(lastSeen, -1, sizeof(lastSeen));
        
        int left = 0;
        int maxLen = 0;
        int n = static_cast<int>(s.size());
        
        for (int right = 0; right < n; ++right) {
            unsigned char ch = static_cast<unsigned char>(s[right]);
            
            if (lastSeen[ch] >= left) {
                left = lastSeen[ch] + 1;
            }
            
            lastSeen[ch] = right;
            maxLen = max(maxLen, right - left + 1);
        }
        
        return maxLen;
    }
};