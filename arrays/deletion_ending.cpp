#include<iostream>
using namespace std;

int main(){
    int n,i;
    int arr[100];

    cout<<"enter size of array :";
    cin>>n;

    cout<<"enter elements in array :";
    for(i=0;i<n;i++)cin>>arr[i];

    cout<<"deduced array :";
    for(i=0;i<n-1;i++)cout<<arr[i]<<" ";

    return 0;
}