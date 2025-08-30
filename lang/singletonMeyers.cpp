#include<iostream>

class Singleton{
    private:
        int count {0};
        Singleton(){
            ++count;
        }
    public:
        Singleton(const Singleton& other) = delete;
        Singleton& operator = (Singleton& other) =  delete;

        static Singleton& getInstance(){
            static Singleton instance;
            return instance;
        }
        int getCount(){ return count;}
};

int main(){
    Singleton& s1 = Singleton::getInstance();
    Singleton& s2 = Singleton::getInstance();
    Singleton& s3 = Singleton::getInstance();
    std::cout << s3.getCount() << "\n";
}