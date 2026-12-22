#include<bits/stdc++.h>
using namespace std ;

int lcm ( int a , int b ){

    int ans   ; 

    for (int i = min(a,b) ; i <= a*b; i ++){

        if (i%a==0 && i%b ==0) {ans =i ;
        return ans ;}
    }

    return ans ;
}
class fraction {
    public:
        int num ;
        int den ;

        fraction(int num , int den ){
            this->num = num ;
            this->den = den ;

        }

        fraction(){}

        void add( fraction f ){

           

            num =  (lcm(den,f.den)/den)*num + (lcm(den,f.den)/f.den)*f.num ;
 den = lcm(den,f.den);
        }

        void print (){
            cout << num << "/"<< den << endl ;
        }

}
;
int main() {

    fraction f1(5,7);
    f1.print();
     

    fraction f2(9,14);
    f1.add(f2);

    f1.print();

}