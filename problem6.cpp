#include <iostream>
using namespace std;


bool is_in(const int* arr1, const int* arr2, int size1, int size2) {
    const int* p1 = arr1;


    for (int i = 0; i < size1; i++, p1++) {
        const int* p2 = arr2;
        bool found = false;
        for (int j = 0; j < size2; j++, p2++) {
            if (*p1 == *p2) {
                found = true;
                break;
            }
        }

        if (!found) {
            return false;
        }
    }

    return true;
}

int main() {
    int size1, size2;

    cout << "Enter size of first array (size1): ";
    cin >> size1;
    int arr1[size1];
    cout << "Enter elements of first array:\n";
    for (int i = 0; i < size1; i++) {
        cin >> arr1[i];
    }

    cout << "Enter size of second array (size2): ";
    cin >> size2;
    int arr2[size2];
    cout << "Enter elements of second array:\n";
    for (int i = 0; i < size2; i++) {
        cin >> arr2[i];
    }

    if (is_in(arr1, arr2, size1, size2)) {
        cout << "All elements of array1 are present in array2.\n";
    } else {
        cout << "Not all elements of array1 are present in array2.\n";
    }

    return 0;
}
