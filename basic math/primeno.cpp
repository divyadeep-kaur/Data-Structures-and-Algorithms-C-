#include<iostream>
#include<cmath>
using namespace std;
void prime(int n){//vectors
    // 2 3 5 7 9 11.....
    vector<int>ls;
    int count = 0;
    for( int i = 1 ; i*i <= n ; i++){
        if(n % i == 0){
            count++;
            ls.push_back(i);
            if(n%i != i){
                ls.push_back(n/i);
            }
        }
    }
        if(count == 2){
            cout<<n<<" yes it is prime number "<<endl;
        }
        else{
            cout<<n<<" no it is not prime number "<<endl;
        }
}
void simpleprime(int n){
    int count = 0;
    for(int i = 1 ; i<=n ; i++){
        if(n%i==0){
            count++;
        }
    }
    if(count==2){
        cout<<n<<" is a prime number"<<endl;
    }
    else{
        cout<<n<<" is not a prime number "<<endl;
    }
}
int main(){
    int n;
    cout<<"enter the number to be checked if prime or not"<<endl;
    cin>>n;
    simpleprime(n);
    // prime(2);
    // prime(3);
    // prime(6);
    // prime(11);
    return 0;
}
