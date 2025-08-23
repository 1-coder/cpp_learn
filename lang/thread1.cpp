#include<iostream>
#include<thread>
#include<chrono>
#include<mutex>

long long int count = 0;
std::mutex mtx;

void worker_function(int inc){
    for(int i = 0; i < 10000000; ++i)
    {
        //mtx.lock();
        std::lock_guard<std::mutex> lock(mtx);
        count += inc;
        //mtx.unlock();
    }
}

int main(){
    std::thread t1(worker_function, 2);
    std::thread t2(worker_function, 3);
    t1.join();
    t2.join();

    std::cout << count << "\n";
}