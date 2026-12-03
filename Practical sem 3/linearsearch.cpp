#include<iostream>
using namespace std;
int main(){
    int arr[5]={20,50,70,30,15};
    int found = 0;
    int key;
    cout<<"enter the element to be searched in array "<<endl;
    cin>>key;
    for(int i = 0; i <=5;i++){
        if(arr[i]==key){
            cout<<"found"<<endl;
            found = 1;
            break;
        }
    }
    if(found==0){
        cout<<"not found"<<endl;
    }
    return 0;
}