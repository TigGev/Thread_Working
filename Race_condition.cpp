#include<iostream>
#include<thread>

int account_balance =1000;

void withdraw_money(int person_id){
    for (int i = 0; i < 1000; ++i) {
        if (account_balance) { // condition race
            account_balance--; // data race
            std::cout << person_id << ": withdraw 1$:  " << account_balance << std::endl;
            if (account_balance == 0) break;
        }
        else {
            std::cout << person_id << ":        Account balance id empty!!!!!!!!!" << std::endl;
            break;
        }
    }
    std::cout << person_id << " person end withdraw" << std::endl;
}

int main(){

    std::thread t1(&withdraw_money, 1);
    std::thread t2(&withdraw_money, 2);
    std::thread t3(&withdraw_money, 3);

    t1.join();
    t2.join();
    t3.join();

    std::cout << "Account balance: " << account_balance << std::endl;
    return 0;
}