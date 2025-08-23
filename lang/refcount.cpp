#include<iostream>

class RefSmartPtr{
    private:
        int *ptr;
        int *count;
    public:
        explicit RefSmartPtr(int val):ptr{new int(val)},count{new int(1)}{}

        RefSmartPtr(const RefSmartPtr& other){
            std::cout << "RefSmartPtr(const RefSmartPtr& other)\n";
            ptr = other.ptr;
            count = other.count;
            ++(*count);
        }

        RefSmartPtr& operator=(RefSmartPtr &other){
            std::cout << "RefSmartPtr& operator=(RefSmartPtr &other)\n";
            if(this == &other) return *this;

            --(*count);
            if(*count == 0){
                delete ptr;
                delete count;
            }

            ptr = other.ptr;
            count =  other.count;
            ++(*count);

            return *this;
        }

        int& operator*(){
            return *ptr;
        }

        int getCount(){ return *count;}

        virtual ~RefSmartPtr(){
            std::cout << "virtual ~RefSmartPtr()\n";
            --(*count);
            if(*count == 0){
                std::cout << "free ptr \n";
                delete ptr, count;
            }
        }
};


int main(){
    RefSmartPtr mptr(10);
    RefSmartPtr mptr1 = mptr;
    RefSmartPtr mptr2(50);
    mptr2 = mptr;
    std::cout << mptr.getCount() << " " << *mptr <<"\n";
    return 0;
}