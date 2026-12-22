#include<bits/stdc++.h>
using namespace std;

class node {
    public :

    int ele;
    node* add;

    node(int ele){
        this->ele = ele ;
        add = NULL ;
    }

;

};
    
void print(node* head){
        
  if ( head->add == NULL){ cout<< head->ele<<" ";
return ;}
        
        
        
  print (head->add);
  

          cout << head->ele<<" ";
        }





int main(){

    node *a = new node(7); 
    node *b = new node(0);
    node *c = new node(4);
    node *d = new node(6);
    node *e = new node(77);


    a->add = b;
    b->add = c;
    c->add = d;
    d->add = e;
  
    print ( a );
    
}