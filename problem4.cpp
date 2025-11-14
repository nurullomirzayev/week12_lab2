#include <iostream>
using namespace std;

void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
    const double* ptr1 = arr1;
    const double* ptr2 = arr2;
    double* ptrSum = sum;

    const double* end = arr1 + size;

    while (ptr1 < end) {
        *ptrSum = *ptr1 + *ptr2;
        ptr1++;
        ptr2++;
        ptrSum++;
    }
}

int main() {
    int size;
    cout << "Enter size of arrays: ";
    cin >> size;

    double arr1[size], arr2[size], sum[size];

    cout << "Enter elements of first array: ";
    for (int i = 0; i < size; i++) cin >> arr1[i];

    cout << "Enter elements of second array: ";
    for (int i = 0; i < size; i++) cin >> arr2[i];

    sumArrays(arr1, arr2, sum, size);

    cout << "Sum array: ";
    for (int i = 0; i < size; i++) cout << sum[i] << " ";
    cout << endl;

    return 0;
}
