#include <iostream>
using namespace std;
int main(){
    int n,i;
    cin >> n;
    if(n<2){
        cout << "Not prime";
        return 0;
    }
    else{
        for(i=2;i<n;i++){
            if(n%i==0){
                cout << "not Prime";
                return 0;
            }
        }
    }
    cout << "Prime no";
    return 0;
}