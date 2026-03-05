#include <iostream>
using namespace std;

int main(){
    int num[5];
    int soma = 0;
    for(int i = 0; i < 5; i++){
        cin >> num[i];
        soma += num[i]; 
    }
    cout << soma;
    return 0;
}