#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        // 1. Reverse the entire string so words appear in reversed order
        reverse(s.begin(), s.end());
        
        int n = s.size();
        int write = 0;
        int read = 0;
        
        // 2. Compact spaces and reverse each individual word in-place
        while (read < n) {
            while (read < n && s[read] == ' ') {
                ++read;
            }
            if (read == n) {
                break;
            }
            
            if (write > 0) {
                s[write++] = ' ';
            }
            
            int wordStart = write;
            while (read < n && s[read] != ' ') {
                s[write++] = s[read++];
            }
            
            reverse(s.begin() + wordStart, s.begin() + write);
        }
        
        // 3. Truncate unused trailing characters
        s.resize(write);
        return s;
    }
};