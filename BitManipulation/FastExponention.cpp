#include<iostream>
using namespace std;

int fastExpo(int num , int pow){
    int ans = 1;
    while( pow > 0){
        int lastBit = pow & 1;
        if(lastBit){
            ans = ans * num;
        }
        num = num * num;
        pow = pow >> 1;

    }
    cout<<ans<<endl;
    return ans;

}
int main(){
    fastExpo(3 , 5);
    return 0;
}