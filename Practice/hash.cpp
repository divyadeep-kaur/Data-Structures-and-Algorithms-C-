#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"how many elements do you want in array"<<endl;
    cin>>n;

    int arr[n];
    for (int i = 0; i < n; i++){
        cout<<"enter element: "<<endl;
        cin>>arr[i];
    }

    int hash[13]={0};
    for (int i = 0; i < n; i++){
        hash[arr[i]]+=1;
    }

    cout<<"okayy!!! cool"<<endl;

    int query;
    cout<<"how many numbers to find in array?"<<endl;
    cin>>query;

    while(query--){
        int number;
        for (int i = 1; i<=query ; i++)//unneccessary loop
        {
            cout<<"enter the query "<<i<<endl;
            cin>>number;
            cout<<"the number has appeared "<<hash[number]<<" times"<<endl;
        }
    }

    return 0;
}