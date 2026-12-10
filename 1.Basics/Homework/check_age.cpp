#include <iostream>
using namespace std;
int main(){
    int age;
    cout << "Enter your age:";
    cin >> age;
    if(age>=18)
        cout << "Adult";
    else{
        if(age<13)
        cout << "Kid";
        else
        cout << "Teenager";

    }
    return 0;
}