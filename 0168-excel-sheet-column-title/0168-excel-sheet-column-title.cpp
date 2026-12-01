#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    string convertToTitle(int columnNumber) {
        string result;
        result.reserve(8);
        
        while (columnNumber > 0) {
            --columnNumber;
            result.push_back(static_cast<char>('A' + (columnNumber % 26)));
            columnNumber /= 26;
        }
        
        reverse(result.begin(), result.end());
        return result;
    }
};