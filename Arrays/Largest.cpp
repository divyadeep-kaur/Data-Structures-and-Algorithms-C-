#include<iostream>
using namespace std;
int main(){
    int arr[5];
    int orignal = arr[5];
    for(int i = 0 ; i<5; i++){
        cout<<"Enter elements of array:  "<<endl;
        cin>>arr[i];
    }
    int largest = arr[0];
    for(int i = 0 ; i<5 ; i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    cout<<"the largest element is "<<largest-1<<endl;
    return 0;
}