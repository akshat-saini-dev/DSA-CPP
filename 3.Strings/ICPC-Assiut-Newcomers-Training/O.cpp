#include <iostream>
using namespace std;
int main(){
    int i,j;
    char t{};
    int n;
    cin >> n;
    string s;
    cin >> s;
    for(i=0;i<n;i++){
        for(j=0;j<n-1-i;j++){
      if(s[j]>s[j+1]){
            t=s[j];
            s[j]=s[j+1];
            s[j+1]=t;
            } 
         }
    }
    cout << s;
    return 0;
}