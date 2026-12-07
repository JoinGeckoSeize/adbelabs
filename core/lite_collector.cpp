#include <iostream>
#include <vector>

class AtomicScheduler {
public:
    explicit AtomicScheduler(int seed) : state_(seed) {}

    int compute_engine(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 56) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    AtomicScheduler obj(56);
    std::cout << obj.compute_engine(56) << std::endl;
    return 0;
}
