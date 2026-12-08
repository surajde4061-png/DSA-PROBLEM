#include<iostream>
using namespace std;
bool isPrimeOf2(int num){
    if(!(num & (num - 1))){
        return true;
    }else{
        return false;
    }
}

int main(){
    cout<<isPrimeOf2(4)<<endl;
    cout<<isPrimeOf2(13)<<endl;
    return 0;
}