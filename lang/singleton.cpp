#include<iostream>
#include<mutex>

class Singleton{
    private:
        static Singleton* instance;
        static std::mutex mtx;
        int count = 0;
        Singleton(){}
        Singleton(const Singleton& other) = delete;
        Singleton& operator = (Singleton& other) = delete;

    public:
        static Singleton& getInstance(){

            if(instance == nullptr){
                std::lock_guard<std::mutex> lock(mtx);
                if(instance == nullptr){
                    instance = new Singleton();
                }
            }
            return *instance;
        }
        void inc(){
            ++count;
        }
        int getCount(){
            return count;
        }
};

Singleton* Singleton::instance = nullptr;
std::mutex Singleton::mtx;

int main(){
    Singleton &s1 = Singleton::getInstance();
    s1.inc();
    Singleton &s2 = Singleton::getInstance();
    s2.inc();
    std::cout << s1.getCount() << "\n";
}
