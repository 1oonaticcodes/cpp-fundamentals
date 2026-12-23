#include<iostream>
using namespace std;

int main(){
    int i,n;
    int arr[100];

    cout<<"enter size of array :";
    cin>>n;

    cout<<"enter elements in array :";
    for(i=0;i<n;i++){
        cin>>arr[i];
    }

    for(i=0;i<n-1;i++){
        arr[i]=arr[i+1];
    }
    n--;

    cout<<"new array :";
    for(i=0;i<n;i++)cout<<arr[i]<<" ";

    return 0;
}