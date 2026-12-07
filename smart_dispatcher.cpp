#include <iostream>
#include <vector>

class DynamicLoader {
public:
    explicit DynamicLoader(int seed) : state_(seed) {}

    int flush_builder(int count) {
        int acc = 0;
        for (int i = 0; i < count; ++i) {
            acc += (state_ + i * 17) % 997;
        }
        return acc;
    }

private:
    int state_;
};

int main() {
    DynamicLoader obj(17);
    std::cout << obj.flush_builder(17) << std::endl;
    return 0;
}
