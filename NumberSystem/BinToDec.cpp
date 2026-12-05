// -->  Convert from Binary to Decimal  <--


#include<iostream>
using namespace std;
void binToDec(int binNum){
    int n = binNum;
    int decNum = 0;
    int pow = 1;

    while(n > 0){
        int lastDigit = n % 10;
        decNum = decNum + lastDigit * pow;
        pow = pow * 2;
        n = n / 10;
    }
    cout<<decNum<<endl;

}
int main(){
    int binNum = 1011;
    binToDec(binNum);
    return 0;
}