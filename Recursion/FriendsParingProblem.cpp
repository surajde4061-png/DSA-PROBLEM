#include<iostream>
#include<string>
using namespace std;
int friendsParing(int  n){
    if(n == 1|| n == 2){
        return n;
    }
    // single
    int a = friendsParing(n - 1);
    // pair
    int b = (n - 1) * friendsParing(n - 2);
    int c = a + b;
    return c;
}

int main(){
    cout<<friendsParing(4)<<endl;
    return 0;
}