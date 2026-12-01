#include <string>
#include <utility>
#include <cstdint>

using namespace std;

class Solution {
public:
    string reverseVowels(string s) {
        int left = 0;
        int right = static_cast<int>(s.size()) - 1;
        
        while (left < right) {
            while (left < right && !isVowel(s[left])) {
                ++left;
            }
            while (left < right && !isVowel(s[right])) {
                --right;
            }
            if (left < right) {
                swap(s[left++], s[right--]);
            }
        }
        
        return s;
    }

private:
    static constexpr uint32_t kVowelMask =
        (1u << ('a' & 31)) |
        (1u << ('e' & 31)) |
        (1u << ('i' & 31)) |
        (1u << ('o' & 31)) |
        (1u << ('u' & 31));

    static bool isVowel(char c) {
        unsigned char lower = static_cast<unsigned char>(c) | 32u;
        return (lower >= 'a' && lower <= 'z') && ((kVowelMask >> (lower & 31u)) & 1u);
    }
};