#include<iostream>
#include<string>
using namespace std;
class A{
    string secret = "secret data";
    friend class B;
};
class B{
public:
    void ShowSecret(A &obj){
        cout<<obj.secret<<endl;
    }
};
int main(){
    A a1;
    B b1;
    b1.ShowSecret(a1);
    return 0;
}