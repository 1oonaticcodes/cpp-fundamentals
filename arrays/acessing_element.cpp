#include<iostream>
using namespace std;

int main(){
    int n,pos;
    int arr[100];
    
    cout<<"enter number of elements :";
    cin>>n;

    cout<<"\nenter elements in array :";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"\n enter element to search :";
    cin>>pos;

    if(pos>=0 && pos<n){
        cout<<"element at "<<pos<<" is : "<<arr[pos];
    }
    else{
        cout<<"invalid position entered";
    }

return 0;
}