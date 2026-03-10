// numero par o impar
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese un numero: ";
    cin >> n;

    cout << (n % 2 == 0 ? "Es par" : "Es impar");

    return 0;
}