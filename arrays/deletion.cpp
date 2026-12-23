#include<iostream>
using namespace std;

int main(){
    int i,n,input;
    int arr[100];

    cout<<"enter size of array :";
    cin>>n;

    cout<<"\n enter elements :";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"\n enter position of element to delete :";
    cin>>input;

    if(input<1 || input > n){
        cout<<"invalid value";
        return 0;
    }


    for(i=input-1;i<n-1;i++){
        arr[i]=arr[i+1];
    }
    n--;

    cout<<"\n updated array is :";
    for(i=0;i<n;i++)cout<<arr[i];

    return 0;
}