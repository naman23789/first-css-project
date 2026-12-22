#include<bits/stdc++.h>
using namespace std;
void print(vector<int>& v){
    for(int i =0 ; i<v.size();i++){cout << v[i]<<" ";}
}

void merge(vector<int>& a, vector<int>& b,  vector<int>& c ){

    int i =0 ; int j =0 ; int k=0 ;

    while(i<a.size()&&j<b.size())
    { if(a[i]<=b[j]){c[k++]=a[i++];}
else {c[k++]=b[j++];}
}
 while(i<a.size()){c[k++]=a[i++];}
 while(j<b.size()){c[k++]=b[j++];}
 


}

void mergesort(vector<int>& v){
         if(v.size()==1)return ;
    int n = v.size();

    vector<int> a(n/2); vector<int> b(n-n/2) ; 
int idx =0 ;
    for(int i =0 ; i < n/2 ; i++){
       a[i]=v[idx++];
    }
 for(int i =0; i < n-n/2 ; i++){
       b[i]=v[idx++];
    }

     mergesort(a);
     mergesort(b);
     merge(a,b , v);

}

int main(){

    vector<int>  v={1,5,4,3,3,33,4,444,55,66,};

    mergesort(v);

 print(v);
}
