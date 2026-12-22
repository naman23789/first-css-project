#include<bits/stdc++.h>
using namespace std;

int main(){
  

    long long  n , q , vmin , vmax ;
    cin >> n>> q>> vmin >> vmax ;


    vector <long long > arr(n);

    for(long long  i =0 ; i < n  ; i++ )
    {  cin >> arr[i];}

            while (q--)
            {   long long  lj , rj , xj ;
            cin >> lj >> rj >> xj ;

               for (long long i = lj -1 ; i < rj ; i++){
                 arr[i] += xj ;
               }
        }

           long long  maxx =0 ;
            long long cons =0 ;
           for ( long long i = 0 ; i < arr.size() ; i ++)
           { if ( arr[i]>= vmin && arr[i]<=vmax ) maxx ++ ;
                }

                long long i =0 ; long long  j = 0;

                while( j < arr.size())
                {
                    int u = 0 ;
                     if ( arr[j]>= vmin && arr[j]<=vmax ) {u ++;
                    j++ ;}   
                             else { i = j ;
                             u =0 ;}
                              
                            if( u >= cons) {cons  = u ;}


                        }

                        cout << maxx << " " << cons ;





}