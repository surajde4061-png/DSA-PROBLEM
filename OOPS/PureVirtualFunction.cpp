#include<iostream>
using namespace std;

class Shape{
public:
    void draw(){
        cout<<"..draw\n";
    }

};

class Circle : public Shape{
public:
    void draw(){
        cout<<"draw circle..\n";
    }
};

class Square : public Shape{
public:
    void draw(){
        cout<<"draw square";
    }
};

int main(){
    Circle c1;
    c1.draw();
    Square squ1;
    squ1.draw();
    return 0;

}