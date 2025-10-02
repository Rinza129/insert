//RU branch
#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* next;
};


void solve(){
    Node* head=NULL;
    Node* temp=NULL;
    Node* last=NULL;

    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        int value;
        cin>>value;

        temp=new Node();
        temp->data=value;
        temp->next=NULL;

        if(head==NULL){
            head=temp;
            last=temp;
        }else{
            last->next=temp;
            last=temp;
        }
    }
    Node* current=head;
    cout<<"after insertion linked list : ";
    while(current!=NULL){
        cout<<current->data<<" ";
        current=current->next;
    }
    cout<<endl;

    int target;
    cout<<"please give me a value : ";
    cin>>target;

    Node* newnode=new Node();
    newnode->data=target;
    newnode->next=NULL;

    if(head==NULL || head->data>=target){
         newnode->next=head;
         head=newnode;
    }else{
         Node* current=head;
         while(current->next!=NULL && current->next->data<target){
              current=current->next;
         }
         newnode->next=current;
         current->next=newnode;
    }

    cout<<"after insertion : ";
    temp=head;

    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;

}


int main(){
    solve();
}
