#include <bits/stdc++.h>
using namespace std ; 

class node{
    public:

    int val ; 
    node* address ;


    node(int val)
    {
        this->val = val;

        address = NULL ;
    }


};

void print (node* head ){
    
     if (head->address == NULL)
                { cout << head->val << " " ;
                return ;}

                cout << head->val << " ";

                print( head->address);}

class my_list {
    public :

            node* head ; 
            node* tail ;
int size ; 

            my_list()
            {    head = tail = NULL ;

                size = 0 ; 
            }

            void display( ){
print(head);
            }


            void add_head (int ele){

                node*n = new node(ele);
if(size ==0 ) head = tail = n ;
                n->address = head ; 
                head = n ; 
                size ++;

            }

            void add_tail (int ele){

                node*n = new node(ele);
if(size ==0 ) head = tail = n ;
                tail->address = n ; 
                tail  = n ; 
                size ++ ; 

            }




};





int main () {


    my_list n;
  n.add_tail(9);
  n.add_tail(9);
  n.add_tail(9);
  n.add_tail(9);
  n.add_tail(9);
  n.add_tail(9);
  n.add_tail(9);
  n.add_tail(9);
  n.add_tail(9);
  n.add_tail(9);
  n.add_tail(9);
  n.add_tail(9);

  n.display();



}