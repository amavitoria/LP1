#include <iostream>
#include <string>
using namespace std;

int main() {
    string n;
    getline(cin, n);
    int c = 0;
    for(int i = 0; i < n.length(); i++) {
        c++;
    }
    cout << c << " caracteres";
    
    return 0;
}