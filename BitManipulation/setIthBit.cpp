#include<iostream>
using namespace std;
int SetIthBit(int num , int i){
    int bitmask = (1 << i);
    return (num | bitmask);
     
}
int main(){
    cout<<SetIthBit(6 , 3)<<endl;

    return 0;
}