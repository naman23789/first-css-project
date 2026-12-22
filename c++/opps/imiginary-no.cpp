#include<bits/stdc++.h>
using namespace std ;

class imaginary {
    public:

    int real ;
    int im;

    imaginary(int real , int im ){
        this->real = real ;
        this->im = im ;
    }
    void print(){
        cout << real <<" "<< "+" << " "<<"i"<< im << endl ;
    }

    void add(imaginary a){
        real = real + a.real;
        im =  im + a.im;
    } void minus(imaginary a){
        real = real - a.real;
        im =  im - a.im;
    }
     void multiply(imaginary a){
      int ansr = real*a.real + -1*(im*a.im);
       int imi =  im*a.real + a.im*real ;

       real = ansr;
       im =imi ;
    }
      void divide(imaginary a){
       
    }
};


int main(){

    imaginary c1( 2,9);
    c1.print();
    imaginary c2(1,-3);
    c2.print();
    c1.multiply(c2);
 c1.print();
    
}