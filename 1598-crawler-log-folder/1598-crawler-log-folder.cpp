#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    int minOperations(vector<string>& logs) {
        int depth = 0;
        
        for (const string& log : logs) {
            if (log[0] == '.') {
                if (log[1] == '.' && depth > 0) {
                    --depth;
                }
            } else {
                ++depth;
            }
        }
        
        return depth;
    }
};