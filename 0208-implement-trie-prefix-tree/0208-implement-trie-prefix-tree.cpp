#include <string>
#include <string_view>
#include <vector>

using namespace std;

class Trie {
private:
    struct Node {
        int next[26] = {0};
        bool isEnd = false;
    };

    vector<Node> nodes;

    int findNode(string_view s) const {
        int curr = 0;
        for (char c : s) {
            int idx = c - 'a';
            int nxt = nodes[curr].next[idx];
            if (nxt == 0) {
                return 0;
            }
            curr = nxt;
        }
        return curr;
    }

public:
    Trie() {
        nodes.reserve(1024);
        nodes.emplace_back(); // Index 0 = root
    }

    void insert(string word) {
        int curr = 0;
        for (char c : word) {
            int idx = c - 'a';
            if (nodes[curr].next[idx] == 0) {
                int nextIdx = static_cast<int>(nodes.size());
                nodes.emplace_back();
                nodes[curr].next[idx] = nextIdx;
            }
            curr = nodes[curr].next[idx];
        }
        nodes[curr].isEnd = true;
    }

    bool search(string word) {
        int node = findNode(word);
        return node != 0 && nodes[node].isEnd;
    }

    bool startsWith(string prefix) {
        return findNode(prefix) != 0;
    }
};