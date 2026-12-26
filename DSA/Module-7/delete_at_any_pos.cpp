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
void delete_at_any_pos(node *&head, node *&tail, int idx)
{
    node *deletenode;
    node *temp = head;
    for (int i = 0; i < idx - 1; i++)
    {
        temp = temp->next;
    }
    deletenode = temp->next;
    temp->next = temp->next->next;
    temp->next->prev = temp;
    delete (deletenode);
    // if(tail == NULL){
    //     head = NULL;
    //     return;
    // }
    // tail->next = NULL;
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

    delete_at_any_pos(head, tail, 1);
    delete_at_any_pos(head, tail, 1);

    print_it_forward(head);
    return 0;
}