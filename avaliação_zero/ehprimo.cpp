#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int d = 0;
    if(n < 2){
        cout << "O numero n eh primo";
    }
    for(int i = n; i > 0; i--){
        if(n % i == 0){
            d++;
        }
    }
    if(d == 2){
        cout << "O numero eh primo";
    }
    else{
        cout << "O numero n eh primo";
    }
    return 0;
}