#include<iostream>
using namespace std;

int main(){
    int n,search;
    int arr[100];
    int found = 0;

    cout<<"enter size of array :";
    cin>>n;

    cout<<"\n enter elements in array :";
    for(int i=0;i<n;i++){
        cin>>arr[n];
    }

    cout<<"enter element to search :";
    cin>>search;

    for(int i=0;i<n;i++){
        arr[i]==search;
        found=1;
        break;
    }

    if(found==1){
        cout<<"element found at "<<n-1;
    }
    else{
        cout<<"element not found";
    }
    return 0;
}