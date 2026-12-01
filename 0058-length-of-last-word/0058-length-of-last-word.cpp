#include <string>

using namespace std;

class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = static_cast<int>(s.size()) - 1;
        int length = 0;
        
        // 1. Skip trailing spaces
        while (i >= 0 && s[i] == ' ') {
            --i;
        }
        
        // 2. Count characters of the last word
        while (i >= 0 && s[i] != ' ') {
            ++length;
            --i;
        }
        
        return length;
    }
};