#include <iostream>
using namespace std;

int main() {
    int n, input;
    int arr[100];

    cout << "Enter size of array: ";
    cin >> n;

    if (n < 0 || n >= 100) {
        cout << "Size must be 0 to 99";
        return 0;
    }

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Enter value to insert: ";
    cin >> input;

    arr[n] = input;  
    n++;

    cout << "New array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";

    return 0;
}