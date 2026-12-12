#include <iostream>
using namespace std;

int main(){
    int i,j,t;
    string s;
    cin >> t;
for(j=0;j<t;j++){
      cin >> s;
      bool f = false;
    for(i=0;i+2 <(s.length()) ;i++){
        if(s[i]=='0' && s[i+1]=='1' && s[i+2]=='0'){
            f=true;
            break;
        } 
        else if(s[i]=='1' && s[i+1]=='0' && s[i+2]=='1'){
            f=true;
            break;
        }  
        
    } 
    if (f == true) {
            cout << "Good" << endl;
        }
        else {
            cout << "Bad" << endl;
        }
}
    return 0;
}