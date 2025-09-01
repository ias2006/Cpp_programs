#include<iostream>
using namespace std;
int main() {
    int arr[5];
    cout<<"Enter 5 number: ";
    for(int i=0;i<5;i++) {
        cin>>arr[i];
    }
    int Max=arr[0];
    for(int i=0;i<5;i++) {
        if (arr[i]>Max) {
            Max=arr[i];
        }
    }
    cout<<"Max of the array is "<<Max;
    return 0;
}