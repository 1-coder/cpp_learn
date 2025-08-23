#include<iostream>
#include<algorithm>

class MemoryBlock{
    size_t size;
    int *p;
    public:
        MemoryBlock(size_t size):size{size}, p{new int[size]}{
            std::cout << "MemoryBlock(size_t size)\n";
        }
        
        MemoryBlock(const MemoryBlock& other){
            std::cout << "MemoryBlock(const MemoryBlock& other)\n";
            size = other.size;
            p = new int[size];
            std::copy(other.p, other.p + size, p);
        }

        MemoryBlock& operator = (MemoryBlock& other){
            std::cout << "MemoryBlock& operator = (MemoryBlock& other)\n";
            if(this == &other) return *this;

            clean();

            size = other.size;
            p = new int[size];

            std::copy(other.p, other.p + size, p);
            return *this;
        }

        //move
        MemoryBlock(MemoryBlock&& other){
            std::cout << "MemoryBlock(MemoryBlock&& other)\n";

            size = other.size;
            p = other.p;

            other.size = 0;
            other.p = nullptr;
        }

        //move assignment
        MemoryBlock& operator = (MemoryBlock&& other){
            std::cout << "MemoryBlock& operator = (MemoryBlock&& other)\n";
            clean();

            size = other.size;
            p = other.p;

            other.size = 0;
            other.p = nullptr;

            return *this;
        }

        virtual ~MemoryBlock(){
            std::cout << "~MemoryBlock()\n";
            clean();
        }
    private:
        void clean(){
            size = 0;
            if(p != nullptr)
                delete[] p;
            p = nullptr;
        }

};

int main(){

    MemoryBlock mb(100);
    MemoryBlock mb1 = mb;
    MemoryBlock mb2 = std::move(mb);
    mb1 = std::move(mb2);

}