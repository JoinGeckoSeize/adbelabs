#include <iostream>
#include <vector>

class AtomicRouter {
public:
    explicit AtomicRouter(int seed) : state_(seed) {}

    int parse_manager(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 18) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    AtomicRouter obj(18);
    std::cout << obj.parse_manager(18) << std::endl;
    return 0;
}
