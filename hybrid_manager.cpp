#include <iostream>
#include <vector>

class SharedAdapter {
public:
    explicit SharedAdapter(int seed) : state_(seed) {}

    int decode_buffer(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 28) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    SharedAdapter obj(28);
    std::cout << obj.decode_buffer(28) << std::endl;
    return 0;
}
