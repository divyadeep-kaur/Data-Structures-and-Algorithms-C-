#include<iostream>
using namespace std;

int main(){
    int arr[5]={20,30,40,50,60};
    int key;
    int low = 0;
    int high = 4;
    int mid;
    int found = 0;
    cout<<"enter the element to be searched "<<endl;
    cin>>key;
    while(low<=high){
        mid=(low+high)/2;

        if(arr[mid]==key){
            cout<<"found"<<endl;
            found=1;
            break;
        }
        else if(arr[mid]<key){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    if(found==0){
        cout<<'not found'<<endl;
    }
    return 0;
}