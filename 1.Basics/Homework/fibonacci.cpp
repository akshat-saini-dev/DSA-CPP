#include <iostream>
using namespace std;
int main(){
   int a,b,current,n,i;
   cin >> n;
   a=0;
   b=1;
   //cout << a << " " << b << " ";
   for(i=2;i<n;i++){
    current=a+b;
    //cout << current << " ";
    a=b;
    b=current;
   }
   cout << current;
    
    return 0;
}