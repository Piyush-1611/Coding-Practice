#include<iostream>
using namespace std;
int main(){
    float num1, num2;

    cout<<"Enter Num 1:";
    cin>>num1;
    cout<<"Enter Num 2:";
    cin>>num2;

    cout<<"Addition: "<<num1 + num2<<endl;
    cout<<"Subtraction: "<<num1 - num2<<endl;
    cout<<"Multiplication: "<<num1 * num2<<endl;
    cout<<"Division: ";
    if(num2 == 0){
        cout<<"Cannot divide by zero!"<<endl;
    }
    else{
        cout<<num1 / num2<<endl;
    }

    return 0;
}