#include<iostream>
#include<optional>
#include<string>
#include<unordered_map>


struct User{
    int id;
    std::string name;
};


std::optional<User> find_user(int id, std::unordered_map<int, User> &map){
    auto it = map.find(id);

    if(it == map.end()) return std::nullopt;
    else return it->second;
}


int main(){

    std::unordered_map<int, User> map {
        {101, {101, "Bob"}},
        {102, {102, "John"}}
    };

    if(auto user = find_user(102, map)){
        std::cout << user->name << "\n";
    }
    else{
        std::cout << "Not found \n";
    }

    std::optional<User> optUser1 = find_user(103, map);

    //User &user1 = optUser1.value(); // this cas crash if the value is null.

    User def = User{-100, "None"};

    User user2 = optUser1.value_or(def); 

    std::cout << user2.name << "\n";

}