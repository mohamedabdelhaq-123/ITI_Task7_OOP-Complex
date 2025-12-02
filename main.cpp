#include <iostream>

#include "Complex.h"
using namespace std;



int main()
{
    Complex c(12,2);
    Complex c2(2,33);
Complex c3(2,33);
       /* c.displayComplex();
    c.setComplex();
    c.displayComplex();

        c.setComplex(10);
    c.displayComplex();
        c.setComplex(12,-12);
    c.displayComplex();
        c.setComplex(0,5);
    c.displayComplex();
            c.setComplex(0,-5);
    c.displayComplex();
        c.setComplex(-12,5);
    c.displayComplex();*/

    //Complex c3=c.complexAdd(c2); // to add 2 objects one is passed implicit "c" which is the caller and other must be explicit and
    cout << "Hello world!" << endl;
   // c.displayComplex();
    c3.displayComplex();
    c3=c;
    c.displayComplex();
    c3=c2+c2;             // error because the operator can't do the operation on this 2 opearands "objects" so make operator overloading
    c3.displayComplex();
    c3=c2+8;               // error, so overload to + with obj and number
    c3.displayComplex();
    c3=8+c2;               // error, because the caller is number, so friend function
    c3.displayComplex();

    c3=c2-8;
    c3.displayComplex();
    c3=8-c2;
    c3.displayComplex();

    c3=c2*8;
    c3.displayComplex();
    c3=8*c2;
    c3.displayComplex();

    c3=c2/-2;
    c3.displayComplex();
    c3=2/c2;
    c3.displayComplex();

    c3=Complex::addNumberInt(5,c3);  // since static method so call through class name
    c3.displayComplex();
    return 0;
}
