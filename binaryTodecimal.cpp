#include <iostream>
#include <math.h>
using namespace std;

int main(void){

    int a, decimal = 0, i = 1, rem;
    cout<<"Enter the integer to convert from binary to decimal\n";
    cin>>a;

    
    while( a>0 ){
       rem = a%10;
        decimal += rem*i;
        a =  a/10;
        i *= 2;

       
    }

    cout<<decimal;


return 0;

}