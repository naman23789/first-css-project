#include <bits/stdc++.h>
using namespace std;

class node
{
    public:; 

    int val ;
     node* next ;

     node(int val)
     { this->val = val ;
    next = NULL ;}

    node (){};
};

class mystack {
 private:

    node* head ;
    node * tail ;
    int length ; 

public:

    mystack()
{ head = tail = NULL ;
length = 0 ;}

void push(int val){

    node*n = new node (val);

    n->next= head ;

    head = n ;
    length ++ ;
}

void pop(){
    node* x;
    x= head ;

head = head->next;

 delete(x);

 length-- ;

}

void display(){

    node* temp = head ;

    while (length--)
 { cout << temp->val << endl ;
    temp = temp->next ;}

}

int  size(){
    return length;
}
};


int main (){

    mystack st ; 
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    st.push(6);
    st.push(7);
    st.push(8);
st.pop();.
    st.display();


}