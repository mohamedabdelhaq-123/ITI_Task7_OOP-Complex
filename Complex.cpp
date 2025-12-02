#include <iostream>
#include "Complex.h"
#include "Headers.h"

using namespace std;

Complex::Complex()   // shahadet melad and auto called
{
    this->real=0;        // ptr points to current obj
    this->img=0;
}
Complex::Complex(int real,double img)
{
    this->real=real;
    this->img=img;
}

int Complex::getReal()
{
    return this->real;
}

double Complex::getImg()
{
    return this->img;
}

void Complex::setReal(int real)
{
    this->real=real;
}
void Complex::setImg(double img)
{
    this->img=img;
}

Complex::Complex(Complex& c)  // copy const
{
    this->real=c.real;
    this->img=c.img;
}

void Complex:: displayComplex()
{
        if(img==0 && real==0)
        {
            cout<<"Empty Value"<<endl;
        }
        else if (img==0 && real !=0)
        {
            cout<< real<<endl;
        }
        else if(img>0 && real !=0)
        {
            cout<<real<< "+" << img<<"i"<<endl;
        }
        else if(img<0 && real !=0)
        {
            cout<<real << img<<"i"<<endl;
        }
        else if(real==0 && img !=0)
        {
            cout<< img<<"i"<<endl;
        }
}
/*
void Complex::setComplex(int realValue, double imgValue)  // no defualt value due to conflicts
{
        real=realValue;
        img=imgValue;
}
*/




void Complex::setComplex(int real, double img)  // no defualt value due to conflicts
{
        this->real=real;  // this is ptr to current obj (points to real var of the obj and put in it the real var passed to the func)
        this->img=img;
}


Complex::~Complex()  // delete in it the data in heap dynamically reserved
{                             // wasya and auto called
    cout<<"I'm Dead"<<endl;
}


/******************************************************Overloading Operator (+)*************************************************************/

Complex Complex::complexAdd(Complex c)
{
    Complex res;
    res.real=this->real + c.real;
    res.img= this->img + c.img;
    return res;
}


Complex Complex::operator + (const Complex &c)   // c3=c1+c2; c1 is the caller so passed implicit
{
    Complex res;
    res.real=this->real + c.real;
    res.img= this->img + c.img;
    return res;
}

Complex Complex::operator + (const int c)   // obj with number
{
    Complex res;
    res.real=this->real + c;
    res.img= this->img;
    return res;
}

Complex operator + (int n, Complex& c)   // to make the caller is number
{                // Because the operator is called on the left operand, and 3 is not a Complex object, so the operator cannot be a member of your class — it must be a normal (free) function.
    Complex res;
   // res.setReal(c.getReal()+n);
   // res.setImg(c.getImg());
    res.real=c.real+n;        // now i can acess the private variable, so i'm toxic person
    res.img=c.img;            // not good design
    return res;
}

Complex Complex::addNumberInt(int n, Complex& c)   // to make the caller is number
{
    Complex res;
    res.real=c.real+n;
    res.img=c.img;            // good design
    return res;
}


/******************************************************Overloading Operator (-)*************************************************************/
Complex Complex::operator - (const Complex &c)   // c3=c1+c2; c1 is the caller so passed implicit
{
    Complex res;
    res.real=this->real - c.real;
    res.img= this->img - c.img;
    return res;
}

Complex Complex::operator - (const int c)   // obj with number
{
    Complex res;
    res.real=this->real - c;
    res.img= this->img;
    return res;
}


Complex operator - (int n, Complex& c)   // to make the caller is number
{                // Because the operator is called on the left operand, and 3 is not a Complex object, so the operator cannot be a member of your class — it must be a normal (free) function.
    Complex res;
   // res.setReal(c.getReal()+n);
   // res.setImg(c.getImg());
    res.real=c.real-n;        // now i can acess the private variable, so i'm toxic person
    res.img=c.img;            // not good design
    return res;
}

Complex Complex::subNumberInt(int n, Complex& c)   // to make the caller is number
{
    Complex res;
    res.real=c.real-n;
    res.img=c.img;            // good design
    return res;
}



/******************************************************Overloading Operator (*)*************************************************************/
Complex Complex::operator * (const Complex &c)   // c3=c1+c2; c1 is the caller so passed implicit
{
    Complex res;
    res.real=this->real * c.real;
    res.img= this->img * c.img;
    return res;
}

Complex Complex::operator * (const int c)   // obj with number
{
    Complex res;
    res.real=this->real * c;
    res.img= this->img;
    return res;
}


Complex operator * (int n, Complex& c)   // to make the caller is number
{                // Because the operator is called on the left operand, and 3 is not a Complex object, so the operator cannot be a member of your class — it must be a normal (free) function.
    Complex res;
   // res.setReal(c.getReal()+n);
   // res.setImg(c.getImg());
    res.real=c.real*n;        // now i can acess the private variable, so i'm toxic person
    res.img=c.img;            // not good design
    return res;
}

Complex Complex::multNumberInt(int n, Complex& c)   // to make the caller is number
{
    Complex res;
    res.real=c.real*n;
    res.img=c.img;            // good design
    return res;
}


/******************************************************Overloading Operator (/)*************************************************************/
Complex Complex::operator / (const Complex &c)   // c3=c1+c2; c1 is the caller so passed implicit
{
    Complex res;
    res.real=this->real / c.real;
    res.img= this->img / c.img;
    return res;
}

Complex Complex::operator / (const int c)   // obj with number
{
    Complex res;
    res.real=this->real / c;
    res.img= this->img;
    return res;
}


Complex operator / (int n, Complex& c)   // to make the caller is number
{                // Because the operator is called on the left operand, and 3 is not a Complex object, so the operator cannot be a member of your class — it must be a normal (free) function.
    Complex res;
   // res.setReal(c.getReal()+n);
   // res.setImg(c.getImg());
    res.real=c.real/n;        // now i can acess the private variable, so i'm toxic person
    res.img=c.img;            // not good design
    return res;
}

Complex Complex::divNumberInt(int n, Complex& c)
{
    Complex res;
    res.real=c.real/n;
    res.img=c.img;            // good design
    return res;
}

