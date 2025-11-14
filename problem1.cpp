#include <iostream>
using namespace std;
int main()
{
    const int SIZE = 10;
    float *ptr, arr[SIZE];
    ptr=arr;
    cout<<"enter 10grades:"<<endl;
    while (ptr<arr+SIZE) {
        cin>>*ptr;
        *ptr*=0.3;
        ptr++;
    }
    ptr--;
    while (ptr>=arr) {
        cout<<*ptr<<endl;ptr--;
    }
    return 0;
}