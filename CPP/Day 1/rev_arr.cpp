#include<iostream>
using namespace std;
int main()
{
    int n, arr[10];
    cout<<"Enter Array size:";
    cin>>n;
    for(int i=0; i<n; i++){
        cout<<"Enter element "<<i<<": ";
        cin>>arr[i];
    }

    cout<<"Array: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    //reversing
    for(int i=0; i<n/2; i++){
        int temp = arr[i];
        arr[i] = arr[n-1-i];
        arr[n-1-i] = temp;
    }
    cout<<"\nReverse array: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}