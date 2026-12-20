#include<iostream>
using namespace std;
int pow(int x , int n){
    if(n == 0){
        return 1;
    }
    int halfpow = pow(x , n/2);
    int halfPowSquare = halfpow * halfpow;
    if(n % 2 != 0){
        return x * halfPowSquare;
    }
    return halfPowSquare;
}
int main(){
    cout<<pow(2 , 5)<<endl;
    
}