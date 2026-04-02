#include <iostream>
using namespace std;

int main(){
    int nilai;
    int* ptr = &nilai;

    cin >> nilai;
    *ptr=50;

    cout << nilai;
}