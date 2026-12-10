#include <iostream>
using namespace std;

int main() {
    int n;
    string a,b;
    cin >> a >> b;

    if (a.length() < b.length()) {
        n = a.length();
    }
    else {
        n = b.length();
    }

    for (int i = 0; i < n; i++) {
        if (a[i] < b[i]) {
            cout << a;
            return 0;
        }
        else if (a[i] > b[i]) {
            cout << b;
            return 0;
        }
    }

    if (a.length() < b.length()) {
        cout << a;
    }
    else {
        cout << b;
    }

    return 0;
}