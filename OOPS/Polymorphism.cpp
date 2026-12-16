#include<iostream>
using namespace std;
class Print{
public:
    void show(int x){
        cout<<"int = "<<x<<endl;
    }
    void show(string str){
        cout<<"string = "<<str<<endl;
    }
};
int main(){
    Print obj1;
    obj1.show(5);
    obj1.show("suraj raj");

    return 0;
}