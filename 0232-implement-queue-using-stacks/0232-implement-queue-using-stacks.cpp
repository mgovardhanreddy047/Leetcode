#include <array>
#include <cstddef>

class MyQueue {
private:
    template <typename T, std::size_t Capacity>
    class FixedStack {
    private:
        std::array<T, Capacity> data_{};
        std::size_t topIdx_ = 0;

    public:
        void push(T val) noexcept {
            data_[topIdx_++] = val;
        }

        void pop() noexcept {
            --topIdx_;
        }

        T top() const noexcept {
            return data_[topIdx_ - 1];
        }

        std::size_t size() const noexcept {
            return topIdx_;
        }

        bool empty() const noexcept {
            return topIdx_ == 0;
        }
    };

    static constexpr std::size_t kMaxCalls = 100;
    FixedStack<int, kMaxCalls> inStack_;
    FixedStack<int, kMaxCalls> outStack_;

    void shiftStacksIfNeeded() noexcept {
        if (outStack_.empty()) {
            while (!inStack_.empty()) {
                outStack_.push(inStack_.top());
                inStack_.pop();
            }
        }
    }

public:
    MyQueue() noexcept = default;

    void push(int x) noexcept {
        inStack_.push(x);
    }

    int pop() noexcept {
        shiftStacksIfNeeded();
        const int frontVal = outStack_.top();
        outStack_.pop();
        return frontVal;
    }

    int peek() noexcept {
        shiftStacksIfNeeded();
        return outStack_.top();
    }

    bool empty() const noexcept {
        return inStack_.empty() && outStack_.empty();
    }
};