#include <iostream>
using namespace std;


int main(){

   int a, rem, binary_no = 0, i = 1;
    
   cout<<"Enter the natural number you want to convert from decimal to binary\n";
    cin>>a;

    if(a<0){
        // a = -a;
        a = abs(a);
    }

    

   while(a > 0){
    rem = a%2;

/*        101
        1X10² + 0X10 + 1X1

        even after 0mult place value still increasing just like number reverse concept
*/
    
    binary_no += rem * i ;
    i *= 10 ;

    a = a/2;// repition
    
   }

   cout<<binary_no;
   cout<<endl;


    return 0;
}