#include<iostream>
using namespace std;

int main(){
    int arr[100];
    int i,n,input,pos;

    cout<<"enter size of array :";
    cin>>n;

    cout<<"\n enter elements of array :";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"\n enter new element :";
    cin>>input;

    for(i=n;i>0;i--){
        arr[i]=arr[i-1];
    }

    arr[0]=input;
    n++;

    cout<<"\n new array is :";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}