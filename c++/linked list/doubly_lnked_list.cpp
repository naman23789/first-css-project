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
        next = NULL;
        prev = NULL;
    }

    node();
    ;
};

class double_list
{

public:
    node *head;
    node *tail;
    int size;

    double_list(node *head, node *tail, int size)
    {
        this->head = head;
        this->tail = tail;
        this->size = size;
    }

    void print(node *head)
    {
        node *temp = head;

        while (temp)
        {
            cout << temp->val << " ";
            temp = temp->next;
        }
    }

    void print_rev(node *tail)
    {
        node *temp = tail;

        while (temp)
        {
            cout << temp->val << " ";
            temp = temp->prev;
        }
    }

    void remove_head()
    {
        node *temp = head;
        temp = temp->next;

        temp->prev = NULL;
        head->next = NULL;

        head = temp;

    `_STL_QUEUE_H|Z    }

    void remove_tail()
    {
        node *temp = tail;
        temp = temp->prev;

        temp->next = NULL;
        tail->prev = NULL;

        tail = temp;

    }

    double_list();
};

int main()
{

    node *a = new node(1);
    node *b = new node(2);
    node *c = new node(3);
    node *d = new node(4);

    a->next = b;
    b->next = c;
    c->next = d;

    d->prev = c;
    c->prev = b;
    b->prev = a;
}