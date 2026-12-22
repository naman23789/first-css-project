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
        
          cout << head->ele<<" ";

            print (head->add);
        }

class mylist{
    public:
    node* head;
    node* tail;

    int size ; 

    mylist(){
        head = tail = NULL ;
        size =0 ;
    }

    void dispaly(){

        print ( head );
    }


    void insert_head(int val){
    node* n = new node(val);

    if(size ==0 ) head = tail = n ;

        n->add = head; 

        head = n ;

        size++ ;

    }
    void insert_tail(int val){
        node* n = new node(val);
if(size ==0 ) head = tail = n ;
        tail->add = n ;
        tail = n ;

        size++ ;
    }
};


int main(){


    mylist l ;
    l.insert_tail(20);
    l.insert_tail(30);
    l.insert_tail(40);
    l.insert_tail(50);
    l.insert_tail(60);
    l.insert_tail(70);
    l.insert_tail(80);

    l.dispaly();
cout << endl ;
    l.insert_head(0);

    l.dispaly();
    
}