#include<iostream>
using namespace std;

int main(){
    int arr[100];
    int n;

    cout<<"Enter Number of Elements: ";
    cin>>n;

    if(n < 5 || n > 100){
        cout<<"Enter at least 5 elements and maximum 100"<<endl;
        return 0;
    }

    for(int i = 0; i < n; i++){
        cout<<"Enter Value: ";
        cin>>arr[i];
    }

    cout<<"Original Queue: ";

    for(int i = 0; i < n; i++){
        cout<<arr[i]<<"  ";
    }

    cout<<endl;

    cout<<"Reversed Queue: ";

    for(int i = n - 1; i >= 0; i--){
        cout<<arr[i]<<"  ";
    }

    cout<<endl;

    return 0;
}

