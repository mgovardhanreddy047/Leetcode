#include <array>
#include <cstddef>

class MyStack {
private:
    template <typename T, std::size_t Capacity>
    class RingQueue {
    private:
        std::array<T, Capacity> buf_{};
        std::size_t head_ = 0;
        std::size_t tail_ = 0;
        std::size_t count_ = 0;

    public:
        void push(T val) noexcept {
            buf_[tail_] = val;
            tail_ = (tail_ + 1) % Capacity;
            ++count_;
        }

        void pop() noexcept {
            head_ = (head_ + 1) % Capacity;
            --count_;
        }

        T front() const noexcept {
            return buf_[head_];
        }

        std::size_t size() const noexcept {
            return count_;
        }

        bool empty() const noexcept {
            return count_ == 0;
        }
    };

    static constexpr std::size_t kMaxCalls = 128;
    RingQueue<int, kMaxCalls> q_;

public:
    MyStack() noexcept = default;

    void push(int x) noexcept {
        std::size_t rotations = q_.size();
        q_.push(x);
        while (rotations-- > 0) {
            q_.push(q_.front());
            q_.pop();
        }
    }

    int pop() noexcept {
        const int topVal = q_.front();
        q_.pop();
        return topVal;
    }

    int top() const noexcept {
        return q_.front();
    }

    bool empty() const noexcept {
        return q_.empty();
    }
};