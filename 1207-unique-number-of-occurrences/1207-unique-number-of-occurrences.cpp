#include <vector>

using namespace std;

class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int freq[2001] = {0};
        
        // 1. Count occurrences with +1000 offset for negative numbers
        for (int num : arr) {
            ++freq[num + 1000];
        }
        
        // 2. Check if any non-zero occurrence count repeats
        bool seenFreq[1001] = {false};
        for (int count : freq) {
            if (count > 0) {
                if (seenFreq[count]) {
                    return false;
                }
                seenFreq[count] = true;
            }
        }
        
        return true;
    }
};