
#include <iostream>
using namespace std;

int main() {
    int n, count = 0;
    string s;
    cin >> n >> s;

    char prev = '\0';

    for (int i = 0; i < n; i++) {
        if (s[i] != prev) {
            count++;
            prev = s[i];
        }
    }

    cout << count;

 return 0;
}
