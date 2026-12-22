#include <bits/stdc++.h>
using namespace std;

void print ( stack<int>& st)
{

    
    stack<int> helper;

    while (st.size() != 0)
    {
        cout << st.top() << endl;
        helper.push(st.top());
        st.pop();
    }
    cout << endl;

    
    while (helper.size() != 0)
    { st.push(helper.top());
        helper.pop();
    }

}

stack<int> push_idx(stack<int> & st , int val, int idx)
{   

    stack<int> helper;

    while (idx--)
    {
        helper.push(st.top());
        st.pop();
    }
     st.push(val);

         
    while (helper.size() != 0)
    { st.push(helper.top());
        helper.pop();
    }


return st ;
    }

int main()
{
    stack<int> a;
    a.push(20);
    a.push(30);
    a.push(40);
    a.push(50);
    a.push(60);
    a.push(90);

    // stack is truly unlimited

    // traversal -
    while (a.size() != 0)
    {
        cout << a.top() << endl;
        a.pop();
    }

    cout << endl;

    // but now we destroyed original stack ; so we will make a helper stack

    stack<int> st;
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);
    st.push(90);

    stack<int> helper;

   print(st);
    // PUSH AT A INDEX (from up);

    push_idx(st,99,st.size());
    print (st);

    //

}