#include <iostream>
#include <vector>

class FastService {
public:
    explicit FastService(int seed) : state_(seed) {}

    int run_session(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 52) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    FastService obj(52);
    std::cout << obj.run_session(52) << std::endl;
    return 0;
}
