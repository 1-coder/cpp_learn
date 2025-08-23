#include<iostream>

class Singleton{
    private:
        Singleton(){}
    public:
        Singleton(const Singleton& other) = delete;
        Singleton& operator = (Singleton& other) =  delete;

        static Singleton& getInstance(){
            static Singleton instance;
            return instance;
        }
};

int main(){
    Singleton& s1 = Singleton::getInstance();
}