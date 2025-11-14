#include <iostream>
using namespace std;
bool is_mirrored(const int*a, const int *b, int size) {
    for (int i = 0; i < size; i++) {
        if (*a != *b) {
            return false;
        }
        a++;
        b--;
    }
    return true;
}
    int main(){
        int n;
        cout<<"enter the number of elements: ";
        cin>>n;
        int arr1[n]; int arr2[n];
        cout<<"enter the elements of the first array: ";
        for (int i = 0; i < n; i++) {
            cin>>arr1[i];
        }
        cout<<"enter the elements of the second array: ";
        for (int i = 0; i < n; i++) {
            cin>>arr2[i];
        }
        cout<<is_mirrored(&arr1[n], &arr2[n-1], n);
        return 0;
    }

