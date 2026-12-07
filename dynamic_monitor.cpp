#include <iostream>
#include <vector>

class SimpleSession {
public:
    explicit SimpleSession(int seed) : state_(seed) {}

    int flush_buffer(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 24) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    SimpleSession obj(24);
    std::cout << obj.flush_buffer(24) << std::endl;
    return 0;
}
