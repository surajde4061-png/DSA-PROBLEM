//  -->  Convert Decimal to Binary <--
#include<iostream>
using namespace std;

void decToBin(int decNum){
    int n = decNum;
    int binNum = 0;
    int pow = 1;
    while(n > 0){
        int rem = n % 2;
        binNum = binNum + rem * pow;
        n = n /2;
        pow = pow * 10;
    }

    cout<<"binary of " <<decNum <<"=" << binNum <<endl;

}
int main(){
    int decNum = 10;
    decToBin(decNum);

    return 0;
}