#include <array>
#include <cstddef>

class MyHashSet {
private:
    struct Node {
        int val;
        Node* next;
    };

    static constexpr std::size_t kBuckets = 1009;
    std::array<Node*, kBuckets> buckets_{};

    static constexpr std::size_t hash(int key) noexcept {
        return static_cast<std::size_t>(key) % kBuckets;
    }

public:
    MyHashSet() noexcept = default;

    ~MyHashSet() noexcept {
        for (Node* head : buckets_) {
            while (head != nullptr) {
                Node* victim = head;
                head = head->next;
                delete victim;
            }
        }
    }

    MyHashSet(const MyHashSet&) = delete;
    MyHashSet& operator=(const MyHashSet&) = delete;

    void add(int key) {
        const std::size_t idx = hash(key);
        for (Node* curr = buckets_[idx]; curr != nullptr; curr = curr->next) {
            if (curr->val == key) {
                return;
            }
        }
        buckets_[idx] = new Node{key, buckets_[idx]};
    }

    void remove(int key) noexcept {
        Node** indirect = &buckets_[hash(key)];
        while (*indirect != nullptr) {
            if ((*indirect)->val == key) {
                Node* victim = *indirect;
                *indirect = victim->next;
                delete victim;
                return;
            }
            indirect = &((*indirect)->next);
        }
    }

    bool contains(int key) const noexcept {
        for (const Node* curr = buckets_[hash(key)]; curr != nullptr; curr = curr->next) {
            if (curr->val == key) {
                return true;
            }
        }
        return false;
    }
};