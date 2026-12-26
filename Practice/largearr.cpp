#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[6]= { 10 , 5, 20 , 8, 20, 15};

    int largest = INT_MIN;
    int secondlargest = INT_MIN;
    
    for(int i = 0; i<6; i++){
        if(arr[i]>largest){
            secondlargest=largest;
            largest=arr[i];
        }
        else if(arr[i]>secondlargest && arr[i]!=largest){
            secondlargest=arr[i];
        }
    }
    cout<<"Largest"<<largest<<endl;
    cout<<"second largest"<<secondlargest<<endl;
    return 0;
}