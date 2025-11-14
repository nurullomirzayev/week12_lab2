#include <iostream>
using namespace std;
void swap(int* arr1, int* arr2, int size) {
    int temp;
    for (int i = 1; i < size; i++) {
        temp = *arr1;
        *arr1 = *arr2;
        *arr2 = temp;
        arr1++;
        arr2++;
    }
}
int main() {
    int sz;
    cout<<"enter the size of the array";
    cin>>sz;
    int arr1[sz];
    int arr2[sz];
    cout<<"first array: "<<endl;
    for (int i = 1; i <= sz; i++) {
        cin>>arr1[i];
    }
    cout<<"second array: "<<endl;
    for (int i = 1; i <= sz; i++) {
        cin>>arr2[i];
    }
    cout<<"#######swapped######"<<endl;
    swap(arr1, arr2, sz);
    for (int i = 1; i <= sz; i++) {
        cout<<arr1[i]<<" ";
    }
    cout<<endl;
    return 0;
}