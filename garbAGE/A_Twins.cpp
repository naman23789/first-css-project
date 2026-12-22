#include <bits/stdc++.h>

using namespace std ;

int main()
{  

    int n ;
    cin >> n ;

    vector <int> arr(n);

    for (int i =0 ; i < n ; i ++)
    {    cin >> arr[i];}


    sort(arr.begin(),arr.end());

int sumbig = 0 ;
int sumsmall= 0 ;
int j = n-1;
while( sumsmall >= sumbig)
{     sumbig = 0 ;
      sumsmall= 0 ;

for (int i = 0 ; i < j ; i ++)
{sumsmall += arr[i];}

for (int i = n-1 ; i >= j; i --)
{sumbig += arr[i];}


j-- ;

}

cout << n - j -1<< endl ;
}