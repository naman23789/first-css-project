#include <bits/stdc++.h>

using namespace std;

int main()
{

    int t ;
    cin >> t; 

    while(t--)
    {    
        int n ;
        cin >> n ;

        int arr[n];

        for (int i =0 ; i < n  ; i ++ )
        {  cin >> arr[i];}

       int j = 0 ;
        int count = 0;
        while( j < n )
        {   if (arr[j]==0){
                if (j != 0 && arr[j-1] !=0 ) count ++ ;
            
            
            j ++ ;
        }


          else { 
             j ++ ;
            

             if (j == n) count ++ ;


          } }

          cout << min(count,2) << endl ;
    }
}