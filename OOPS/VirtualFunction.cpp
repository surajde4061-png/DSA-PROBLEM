#include<iostream>
using namespace std;
class Parent{
public:
    void show(){
        cout<<"parent class show...\n";
    }
    void virtual hello(){
        cout<<"parent hello..\n";
    }
};

class Child : public Parent{
public:
    void show(){
        cout<<"child class show...\n";
    }
    void hello(){
        cout<<"child hello..\n";
    }

};

int main(){
    Child child1;
    child1.hello();
    child1.show();
    Parent *ptr;
    ptr = &child1;
    ptr -> show();
    ptr->hello();

    return 0;
}