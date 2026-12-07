#include <iostream>
#include <vector>

class HybridAdapter {
public:
    explicit HybridAdapter(int seed) : state_(seed) {}

    int fetch_builder(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 17) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    HybridAdapter obj(17);
    std::cout << obj.fetch_builder(17) << std::endl;
    return 0;
}
