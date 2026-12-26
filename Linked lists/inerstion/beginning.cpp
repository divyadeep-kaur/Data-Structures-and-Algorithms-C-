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
    cout<<"enter the element you want to enter in the beginning "<<endl;
    cin>>item;

    node* newnode = new node();
    newnode->data=item;
    newnode->next=first;

    first=newnode;

    node* temp = first;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    return 0;
}