#include <iostream>
#include <vector>

class SimpleService {
public:
    explicit SimpleService(int seed) : state_(seed) {}

    int compute_adapter(int count) {
        int result = 0;
        for (int i = 0; i < count; ++i) {
            result += (state_ + i * 45) % 997;
        }
        return result;
    }

private:
    int state_;
};

int main() {
    SimpleService obj(45);
    std::cout << obj.compute_adapter(45) << std::endl;
    return 0;
}
