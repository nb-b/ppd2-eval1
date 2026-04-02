#include <iostream>
using namespace std;

int main(){
    int voltase = 0;

    cin >> voltase;

    if (0 <= voltase && voltase <= 50){
        if (1 <= voltase && voltase <= 5){
            cout << "aman" << endl;
        }
        else if (voltase == 7){
            cout << "tidak aman" << endl;
        }
    }
    else{
        cout << "out of range";
    }
}