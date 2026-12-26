#include <bits/stdc++.h>
using namespace std;
class node
{
public:
    int val;
    node *next;
    node *prev;
    node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
void insert_at_any_pos(node* &head,node *&tail,int idx, int val)
{
    node *newnode = new node(val);
    node* temp = head;
    if(head == NULL){
        head = newnode;
        tail = newnode;
        return;
    }
    for(int i=0; i<idx-1; i++){
       temp = temp->next;
    }
    newnode->next = temp->next;
    newnode->prev = temp;
    temp->next = newnode;
    temp->next->prev = newnode;
}
void print_it_forward(node *&head)
{
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main()
{
    node *head = new node(10);
    node *a = new node(20);
    node *b = new node(40);
    node *tail = new node(30);

    head->next = a;
    a->prev = head;
    
    a->next = b;
    b->prev = a;
    b->next = tail;
    tail->prev = b;

    insert_at_any_pos(head,tail,2,50);
    insert_at_any_pos(head,tail, 2,550);
        insert_at_any_pos(head,tail, 1,250);

    print_it_forward(head);
    return 0;
}