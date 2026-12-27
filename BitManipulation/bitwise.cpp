#include<iostream>
using namespace std;
void oddOrEven(int num){
    if(!(num & 1)){
        cout<<"even\n";
    }else{
        cout<<"odd\n";
    }
}

int getIthBit(int num, int i){
    int bitmask = 1 << i;
    if(!(num & bitmask)){
        return 0;
    }else{
        return 1;
    }
}

int main(){
    oddOrEven(5);
    cout<<getIthBit(6 , 2);
    return 0;
}