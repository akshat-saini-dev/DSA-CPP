#include <iostream>
using namespace std;
int main(){
    int ans, pow, n,i;
    cin >> n >>  pow;
    ans=n;
    for(i=1;i<pow;i++){
        ans=ans*n;
    }
    cout << n << " to the power " << pow << " is " << ans;
    return 0;
}