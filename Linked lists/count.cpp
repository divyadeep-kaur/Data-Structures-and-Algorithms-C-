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

    int count=0;
    node* temp = first;

    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    cout<<"total elements " <<count;
    return 0;
}