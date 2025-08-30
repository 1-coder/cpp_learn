#include<iostream>
#include<mutex>
#include<thread>
#include<condition_variable>

int count {0};
std::mutex mtx;
std::condition_variable cv;

void printEven(){
    while(1){
        std::unique_lock<std::mutex> lock(mtx);
        cv.wait(lock, [](){return count%2 == 0;});
            
        std::cout << "EVEN: " << count << "\n";
        ++count;
        
        cv.notify_one();
        lock.unlock();
    }
}
void printOdd(){
    while(1){
        std::unique_lock<std::mutex> lock(mtx);
        cv.wait(lock, [](){return count%2 != 0;});
            
        std::cout << "ODD: " << count << "\n";
        ++count;
        
        cv.notify_one();
        lock.unlock();
    }
}


int main(){
    std::thread t1(printEven);
    std::thread t2(printOdd);

    t1.join();
    t2.join();

}