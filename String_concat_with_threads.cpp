#include <iostream>
#include <string>
#include <thread>


std::string shared_strig = "";

void thread_func(int id) {
    for (int i = 0; i < 100; ++i) {
        shared_strig += std::string("Thread") + std::to_string(id);
    }
}

int main() {
    std::vector<std::thread> vec;
    for (int i = 0; i < 3; ++i) {
        vec.emplace_back(thread_func, i + 1);
    }

    for (int i = 0; i < 3; ++i) {
        vec[i].join();
    }

    std::cout << shared_strig << std::endl;
}