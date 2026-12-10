#include <iostream>
using namespace std;
int main(){
    int age;
    cout << "Enter your age :";
    cin >> age;
    if(age>65 || age<12)
        cout <<"Yes, You are eligible for the discounted ticket price";
    else
        cout <<"No";
    return 0;
}