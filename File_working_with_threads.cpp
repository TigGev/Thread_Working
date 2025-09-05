#include <iostream>
#include <fstream>
#include <thread>
#include <string>

std::ofstream file("output.txt");

void thread_func(int tid) {
    for (int i = 0; i < 100; ++i) {
        file << std::string("Thread [") + std::to_string(tid) + "]: Line [" + std::to_string(i) + "]" << std::endl;
    }
}

int main() {
    std::vector<std::thread> vec;
    for (int i = 0; i < 4; ++i) {
        vec.emplace_back(thread_func, i);
    }
    for (int i = 0; i < 4; ++i) {
        vec[i].join();
    }
}