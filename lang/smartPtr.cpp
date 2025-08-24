#include<iostream>
#include<memory>

class Entity{
    public:
        Entity(){ std::cout << "Entity()\n";}
        ~Entity(){std::cout << "~Entity()\n";}
        void work(){std::cout << "done work\n";}
};

int main(){

    std::unique_ptr<Entity> ePtr0 = std::make_unique<Entity>();

    // std::unique_ptr<Entity[]> ePtrArray = std::make_unique<Entity[]>(10);

    // ePtrArray[0].work();

    std::unique_ptr<Entity> ePtr1 = std::move(ePtr0);

    if(!ePtr0) 
        std::cout << "eptr0 is invalid\n";

    ePtr1->work();



}