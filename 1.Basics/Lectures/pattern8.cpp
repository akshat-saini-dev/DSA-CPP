#include <iostream>
using namespace std;
int main(){
    int row,col,count=0;
    for(row=1;row<=5;row++){
         for(col=1;col<=5;col++){
           count++;
           cout << count << " ";
        }
        cout << endl;
    }
    return 0;
}