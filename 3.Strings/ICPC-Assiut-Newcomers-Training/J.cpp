#include <iostream>
using namespace std;
int main(){
    int i,count=0;
    string s;
    cin >> s;
for(char ch='a';ch<='z';ch++){
    count =0;
    for(i=0;i<s.length();i++){
   
        if(s[i]==ch){
            count++;
        }
    }

        if(count>0){
            cout << ch << " : " << count << endl;
        }
    

}
    
    return 0;
}