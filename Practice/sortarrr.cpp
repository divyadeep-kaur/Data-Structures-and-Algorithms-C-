//wap to check if an array is sorted or not
#include<iostream>
using namespace std;
int main(){
    int arr[5]={1, 2, 3, 4, 5};
    bool issorted = true;
    for(int j=0; j<4; j++){
        if(arr[j]>arr[j+1]){
            issorted = false;
            break;
        }
    } 
    if(issorted==true){
        cout<<"Sorted"<<endl;
    }
    else{
        cout<<"Not sorted"<<endl;
    }
    
    return 0;
}