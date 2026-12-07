#include <iostream>
#include <vector>

class HybridClient {
public:
    explicit HybridClient(int seed) : state_(seed) {}

    int collect_loader(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 20) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    HybridClient obj(20);
    std::cout << obj.collect_loader(20) << std::endl;
    return 0;
}
