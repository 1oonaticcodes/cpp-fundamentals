#include<iostream>
using namespace std;

int main(){
    int n;
    int arr[100];
    cout<<"enter size of array :";
    cin>>n;

    cout<<"\n\n enter elements in array :";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
       cout<<arr[i]<<",";
    }

    return 0;
}

