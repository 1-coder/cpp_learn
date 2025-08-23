#include<iostream>
#include<thread>
#include<mutex>


void print(int val){
    for(int i = 0; i < 100; ++i)
        std::cout << val <<"\t";
}

int main(){
    std::thread t1(print, 1);
    std::thread t2(print, 2);

    t1.join();
    t2.join();
}