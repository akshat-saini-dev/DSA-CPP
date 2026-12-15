#include <iostream>
using namespace std;
int main(){
    int i,len,j,n;
    string a,b,c;
    cin >> n;
    for(j=0;j<n;j++){
    cin >> a >> b;
     c="";
    if(a.length() < b.length()){
        len=a.length();
       }
    else{
        len=b.length();
    }
    for(i=0;i<len;i++){
        c=c+a[i];
        c=c+b[i];
    }

    if(a.length() < b.length()){
    for(i=len;i<b.length();i++){
        c=c+b[i];
    }
}
    else{
        for(i=len;i<a.length();i++){
        c=c+a[i];
    }

    }
    cout << c << endl;
    }
    return 0;
}