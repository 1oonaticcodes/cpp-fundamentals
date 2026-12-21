#include<iostream>
using namespace std;

int main(){
    int a,b,temp;

    cout<<"enter value of a=";
    cin>>a;
    cout<<"enter value of b=";
    cin>>b;

    // swapping

    temp=a;
    a=b;
    b=temp;

    cout<<"numbers are = "<<a<<","<<b;
return 0;
}