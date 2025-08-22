#include<iostream>
#include<vector>

class A{
    public:
        static std::vector<int> v;
        static int count;
        A(){
            ++count;
        }
        void printCount(){
            std::cout << count << "  " << v[0] << "\n";
        }
};

int A::count = 0;
std::vector<int> A::v(10, 1);

int main(){

    A a,b,c;
    c.printCount();

}