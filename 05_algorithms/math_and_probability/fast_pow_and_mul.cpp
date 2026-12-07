#include <iostream>
using namespace std;
long long multj(long long a,long long b,long long p){
    a%=p;
    b%=p;
    long long res = 0;
    while(b > 0){
        if(b & 1){
            res = (res+a) % p;
        }
        a = 2*a%p;
        b>>=1;
    }
    return res;
}
int main(){
    cout << multj(13,11,17)<< endl;
    return 0;
}