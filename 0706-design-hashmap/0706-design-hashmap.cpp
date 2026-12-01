#include <array>
#include <cstddef>

class MyHashMap {
private:
    struct Node {
        int key;
        int val;
        Node* next;
    };

    static constexpr std::size_t kBuckets = 1009;
    std::array<Node*, kBuckets> buckets_{};

    static constexpr std::size_t hash(int key) noexcept {
        return static_cast<std::size_t>(key) % kBuckets;
    }

public:
    MyHashMap() noexcept = default;

    ~MyHashMap() noexcept {
        for (Node* head : buckets_) {
            while (head != nullptr) {
                Node* victim = head;
                head = head->next;
                delete victim;
            }
        }
    }

    MyHashMap(const MyHashMap&) = delete;
    MyHashMap& operator=(const MyHashMap&) = delete;

    void put(int key, int value) {
        const std::size_t idx = hash(key);
        for (Node* curr = buckets_[idx]; curr != nullptr; curr = curr->next) {
            if (curr->key == key) {
                curr->val = value;
                return;
            }
        }
        buckets_[idx] = new Node{key, value, buckets_[idx]};
    }

    int get(int key) const noexcept {
        for (const Node* curr = buckets_[hash(key)]; curr != nullptr; curr = curr->next) {
            if (curr->key == key) {
                return curr->val;
            }
        }
        return -1;
    }

    void remove(int key) noexcept {
        Node** indirect = &buckets_[hash(key)];
        while (*indirect != nullptr) {
            if ((*indirect)->key == key) {
                Node* victim = *indirect;
                *indirect = victim->next;
                delete victim;
                return;
            }
            indirect = &((*indirect)->next);
        }
    }
};