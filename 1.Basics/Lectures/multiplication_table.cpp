#include <iostream>
using namespace std;
int main(){
    int i,n;
    cin >> n;
    // for(i=1;i<=12;i++){
    //     cout << n <<" x " << i << " = " << n*i << endl;
        
    // }

    for(i=n;i<=12*n;i=i+n){
        cout << i << endl;
    }
    return 0;
}