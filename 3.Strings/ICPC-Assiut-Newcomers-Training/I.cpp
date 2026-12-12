#include <iostream>
using namespace std;
 
int main(){
    int i;
    bool flag=true;
    string s;
    cin >> s;
    for(i=0;i<s.length()/2;i++){
        if(s[i]==s[s.length()-i-1]){
            flag=true;
        }
        else{
            flag=false;
            break;
        }
    }
    if(flag==true)
        cout << "YES";
    else
        cout << "NO";
 
    return 0;
}