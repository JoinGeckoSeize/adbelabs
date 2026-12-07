#include <iostream>
#include <vector>

class HybridMonitor {
public:
    explicit HybridMonitor(int seed) : state_(seed) {}

    int resolve_engine(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 96) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    HybridMonitor obj(96);
    std::cout << obj.resolve_engine(96) << std::endl;
    return 0;
}
