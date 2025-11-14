#include <iostream>
using namespace std;

void power(double* n, const int* p) {
    double result = 1;
    for (int i = 0; i < *p; i++) {
        result *= *n;
    }
    *n = result;
}

int main() {
    double num;
    int p;
    cout << "enter number: ";
    cin >> num;
    cout << "enter power: ";
    cin >> p;

    power(&num, &p);

    cout << "Result: " << num << endl;

    return 0;
}
