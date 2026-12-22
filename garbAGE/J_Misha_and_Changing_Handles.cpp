#include <bits/stdc++.h>
using namespace std;

class handle
{
public:
    string first_name;
    string new_name;
    handle *next;

    handle(string first_name, string new_name)
    {
        this->first_name = first_name;
        this->new_name = new_name;
        next = NULL;
    }

    handle(){};
};

class handle_list
{

public:
    handle *start;
    handle *tail;
    long long size;

    handle_list(handle *start)
    {
        this->start = start;

        start = tail = NULL;
        size = 0;
    }

    void push(handle *a)
    {
        if (size == 0)
        {
            start = a;
            tail = a;
            size++;
            return;
        }

        tail->next = a;
        tail = a;
        size++;
    }


   

    handle_list(){};
};

int main()
{

    long long q;
    cin >> q;

    handle_list list;

    while (q--)
    {
       

        string a;
        string b;

        cin >> a >> b;
            handle* h = new handle(a,b);
       

        list.push(h);
    }
       
            int n = list.size;


            while
     
}