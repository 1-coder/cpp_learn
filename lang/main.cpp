#include<iostream>
#include<string>

using namespace std;



void print(string &str){
    cout << str << "\n";
}

int add(int a, int b){
    return a + b;
}

void (*fptr)(string &str) = print;

int (*fptradd)(int, int) = add;

int main(){

    string str = "Hello World";

    fptr(str);

    cout << fptradd(20,30) << "\n";
}