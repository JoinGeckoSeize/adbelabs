#include <iostream>
#include <vector>

class AsyncCollector {
public:
    explicit AsyncCollector(int seed) : state_(seed) {}

    int parse_registry(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 42) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    AsyncCollector obj(42);
    std::cout << obj.parse_registry(42) << std::endl;
    return 0;
}
