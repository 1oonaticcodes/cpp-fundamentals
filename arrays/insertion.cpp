#include<iostream>
using namespace std;

int main(){
    int arr[100];
    int input,pos;
    int n;

    cout<<"enter size of array :";
    cin>>n;

    cout<<"\n enter elements in array :";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"\n input insertion element :";
    cin>>input;

    cout<<"\n enter insertion position :";
    cin>>pos;

    if (n >= 100 || pos < 1 || pos > n + 1) {
        cout << "Insertion not possible";
        return 0;
    }

    for (int i = n; i >= pos; i--){   
        arr[i] = arr[i - 1];
    }

    arr[pos - 1] = input;            
    n++;

    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    return 0;
}