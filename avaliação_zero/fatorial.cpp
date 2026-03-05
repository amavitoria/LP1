#include <iostream>
using namespace std;

int main(){
    int n;
    int prod = 1;
    cin >> n;
    for(int i = n; i >= 1; i--){
        prod *= i;
    }
    cout << prod;
    return 0;
}
