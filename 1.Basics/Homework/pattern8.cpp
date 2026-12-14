#include <iostream>
using namespace std;
int main(){
    int row,col;
    int n;
    cin >> n;
    for(row=1;row<=n;row++){
        for(col=1;col<=n-row;col++){
            cout << " ";
        }
        for(col=1;col<=row;col++){
            cout << char('A'+row-1);
        }
        cout << endl;
    }
    return 0;
}