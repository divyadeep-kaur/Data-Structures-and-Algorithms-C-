#include<iostream>
using namespace std;

int main(){
    int n = 5;
    int arr[]={1,2,3,4,5};
    int start = 0;
    int end = n-1;
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
    for (int i = 0; i < n; i++)
    {
       cout<<"this is the reversed array element "<<arr[i]<<endl;
    }
    
    return 0;
}