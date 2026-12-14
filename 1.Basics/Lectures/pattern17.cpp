#include <iostream>
using namespace std;
int main(){
    int row,col;
    for(row=1;row<=5;row++){
        for(col=1;col<=5-row;col++){
            cout << " ";
        }
        for(col=1;col<=row;col++){
            char ch='A'+col-1;
            cout << ch;
        }
        cout << endl;
    }
    return 0;
}