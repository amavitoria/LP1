#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    float n, f, c;
    string t;
    cin >> n >> t;
    if(t == "C" || t == "c"){
        f = (n * (9.0/5.0)) + 32;
        cout << fixed << setprecision(2) << f << "F";
    }
    else if(t == "F" || t == "f"){
        c = (n - 32) * (5.0/9.0);
        cout << fixed << setprecision(2) << c << "C";
    }
    return 0;
}