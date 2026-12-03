//wap to store marks of a student in an array and print their result
#include<iostream>
using namespace std;
int main(){
    int arr[5]={};
    cout<<"enter your marks in english "<<endl;
    cin>>arr[0];
    cout<<"enter your marks in math "<<endl;
    cin>>arr[1];
    cout<<"Enter your marks in c++ "<<endl;
    cin>>arr[2];
    cout<<"enter your marks in java "<<endl;
    cin>>arr[3];
    cout<<"enter your marks in python "<<endl;
    cin>>arr[4];

    int result;
    result = (arr[0]+arr[1]+arr[2]+arr[3]+arr[4])/5;
    cout<<"these are your average marks "<<result<<endl;
    if(result>=90){
        cout<<"you scored a++"<<endl;
    }
    else if(result>=40 && result<90){
        cout<<"you scored good grade"<<endl;
    }
    else{
        cout<<"you failed"<<endl;
    }
    return 0;
}