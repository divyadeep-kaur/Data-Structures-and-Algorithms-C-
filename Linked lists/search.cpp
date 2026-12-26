#include<iostream>
using namespace std;
struct node{
    int data;
    node* next;
};
int main(){
    node* first = new node();
    node* second = new node();
    node* third = new node();

    first->data=10;
    first->next=second;

    second->data=20;
    second->next=third;

    third->data=30;
    third->next=NULL;

    int item;
    cout<<"enter the element to be searched ";
    cin>>item;

    bool found = false;

    node* temp = first;

    while(temp!=NULL){
        if(temp->data=item){
            found=true;
            break;
        }
    }
    if(found){
        cout<<"found";
    }
    else{
        cout<<"not found";
    }

    return 0;
}