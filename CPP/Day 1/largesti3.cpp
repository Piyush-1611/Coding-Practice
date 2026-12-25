#include<iostream>
using namespace std;
int main(){
    int num1, num2, num3;

    cout<<"Enter 3 numbers: "<<endl;
    cin>>num1>>num2>>num3;

    if(num1 > num2 && num1 > num3){
        cout<<"Largest is: "<<num1<<endl;
    }

    else if(num2 >= num3){
        cout<<"Largest is: "<<num2<<endl;
    }

    else if(num3 > num2){
        cout<<"Largest is: "<<num3<<endl; 
    }

    else{
        cout<<"All are equal."<<endl;
    }

    return 0;
}