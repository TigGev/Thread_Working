#include <iostream>
#include <vector>
#include <thread>


std::vector<int> shared_vector;

int main() {

    auto f = [](int id){
        for (int i = 0; i < 1000; ++i) {
            shared_vector.push_back(id * 1000 + i);
        }
    };

    std::thread t1(f, 1);
    std::thread t2(f, 2);
    std::thread t3(f, 3);

    t1.join();
    t2.join();
    t3.join();

    std::cout << shared_vector.size() << std::endl;
}