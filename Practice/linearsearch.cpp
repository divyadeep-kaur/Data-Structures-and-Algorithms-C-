#include<iostream>
using namespace std;
int main(){
    int arr[5]={10,20,30,40,50};
    int key;
    int index=0;
    int found=0;
    cout<<"enter the element to be searched"<<endl;
    cin>>key;
    for (int i = 0; i < 5; i++){
        if(arr[i]==key){
            found=1;
            index=i;
        }
    }
    if(found==1){
        cout<<"element is found at index "<<index<<endl;
    }
    else{
        cout<<"element is not found"<<endl;
    }
    return 0;
}