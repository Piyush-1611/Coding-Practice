#include<iostream>
using namespace std;
int main()
{
    int n, arr[10];
    cout<<"Enter array size:";
    cin>>n;

    cout<<"Enter elements:"<<endl;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int largest = arr[0];
    for(int i=0; i<n; i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }

    cout<<"Largest in the array is: "<<largest;
    return 0;
}