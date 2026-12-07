#include <iostream>
#include <vector>

class DynamicProcessor {
public:
    explicit DynamicProcessor(int seed) : state_(seed) {}

    int parse_registry(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 40) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    DynamicProcessor obj(40);
    std::cout << obj.parse_registry(40) << std::endl;
    return 0;
}
