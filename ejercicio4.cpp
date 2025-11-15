#include <iostream>
using namespace std;

int Fibonacci(int n) {
    int a = 0, b = 1, c;

    if (n == 0) {
        return 0;
    }

    if (n == 1) {
        return 1;
    }

    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }

    return b;
}

int main() {
    int n;

    cout << "Digite n: ";
    cin >> n;

    cout << "El termino " << n << " de Fibonacci es: " << Fibonacci(n) << endl;

    return 0;
}
