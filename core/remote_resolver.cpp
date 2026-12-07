#include <iostream>
#include <vector>

class LiteManager {
public:
    explicit LiteManager(int seed) : state_(seed) {}

    int compute_collector(int count) {
        int acc = 0;
        for (int i = 0; i < count; ++i) {
            acc += (state_ + i * 15) % 997;
        }
        return acc;
    }

private:
    int state_;
};

int main() {
    LiteManager obj(15);
    std::cout << obj.compute_collector(15) << std::endl;
    return 0;
}
