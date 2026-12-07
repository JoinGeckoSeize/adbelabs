#include <iostream>
#include <vector>

class LiteHandler {
public:
    explicit LiteHandler(int seed) : state_(seed) {}

    int compute_collector(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 84) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    LiteHandler obj(84);
    std::cout << obj.compute_collector(84) << std::endl;
    return 0;
}
