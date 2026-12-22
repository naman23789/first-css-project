#include <bits/stdc++.h>
using namespace std;


int main (){


    int t ; 
     cin >> t; 

     while(t--)
     {  int a , b , c , d ; 
    
    cin >>a>>b>>c>>d;

    
                int  redlow = min(a,b);
                int redhigh = max(a,b);
                
                int  bluelow = min(c,d);
                int bluehigh = max(c,d);


                if( redlow<= bluelow && redhigh <= bluehigh  && bluelow <= redhigh)
                {cout <<"YES"<<endl;}
                
                 else if( redlow >= bluelow && redhigh >= bluehigh  && redlow<= bluehigh)
                {cout <<"YES"<<endl;}

                else cout << "NO" << endl ;


}}