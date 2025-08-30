#include<iostream>
#include<string>

using namespace std;

void print(const string &str){
    cout << str << "\n";
}

int add(int a, int b){
    return a + b;
}

void (*fptr)(const string &str) = print;
int (*fptradd)(int, int) = add;

int main(){

    string str = "Hello World";

    fptr(str);

    cout << fptradd(20,30) << "\n";
}