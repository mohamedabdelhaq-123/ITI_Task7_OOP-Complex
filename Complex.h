#ifndef COMPLEX_H_INCLUDED
#define COMPLEX_H_INCLUDED

class Complex
{
private:
    int real;   // for declaration only even if the language support to init.
    double img;
    //static const double pi=3.14;  // valid after cpp 17
public:
    // constr
    Complex();
    Complex(int real,double img);
    // copy cons
    Complex(Complex& c); // called when create obj depending on another obj {or} call by value
    // dest
    ~Complex();
    // setters
    void setReal(int real);
    void setImg(double img);

    // getters
    int getReal();
    double getImg();

    // operations
    Complex complexAdd(Complex c);
    Complex operator + (const Complex &c);  // operator overloading
    Complex operator + (const int c);
    friend Complex operator + (int n, Complex& c);  // A friend function lets a normal function access the class’s private members as if it were inside the class.
    static Complex addNumberInt(int n, Complex& c);

    Complex operator - (const Complex &c);  // operator overloading
    Complex operator - (const int c);
    friend Complex operator - (int n, Complex& c);
    static Complex subNumberInt(int n, Complex& c);

    Complex operator * (const Complex &c);  // operator overloading
    Complex operator * (const int c);
    friend Complex operator * (int n, Complex& c);
    static Complex multNumberInt(int n, Complex& c);

    Complex operator / (const Complex &c);  // operator overloading
    Complex operator / (const int c);
    friend Complex operator / (int n, Complex& c);
    static Complex divNumberInt(int n, Complex& c);

    //void setComplex(int realValue=0, double imgValue=0);
    void setComplex(int real=0, double img=0);
    //display
    void displayComplex();

};


#endif // COMPLEX_H_INCLUDED
