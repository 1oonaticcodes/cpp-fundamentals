#include<iostream>
using namespace std;

int main(){
    int i , n , pos , input;
    int arr[100];

    cout<<"enter size of array :";
    cin>>n;

    cout<<"\n enter elements in array :";
    for(i=0;i<n;i++)cin>>arr[i];

    while(1){
        cout<<"\n enter position and value to replace in array :";
    cin>>pos>>input;

    arr[pos-1]=input;

    cout<<"updated array :";
    for(i=0;i<n;i++)cout<<arr[i];

    cout<<"\n";
    }
    return 0;
}