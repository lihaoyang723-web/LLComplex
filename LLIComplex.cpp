#include <iostream>
#include "LongLongInt.h"
#include "LLIComplex.h"
longlongintcomplex::longlongintcomplex() {
    this->real = LongLongInt();
    this->image = LongLongInt();
}
longlongintcomplex::longlongintcomplex(const char *real,const char*image)
{
    this->real = real;
    this->image = image;
}
longlongintcomplex::longlongintcomplex(const longlongintcomplex &other)
{
    this->real = other.real;
    this->image = other.image;
}
longlongintcomplex longlongintcomplex::operator+(const longlongintcomplex &r2) const
{
    longlongintcomplex tmp = *this;
    tmp.real = tmp.real + r2.real;
    tmp.image = tmp.image + r2.image;
    return tmp;
}
std::ostream &operator<<(std::ostream &os,const longlongintcomplex &r)
{
    bool realZero = r.real.isZero();   
    bool imageZero = r.image.isZero(); 
    if (realZero && imageZero) {
        os << 0;
        return os;
    }
    else if (!realZero && imageZero) {
        os << r.real;
        return os;
    }
 
    else if (realZero && !imageZero) {
        os << r.image << "i";
        return os;
    }
    else  os<<r.real<<"+"<<r.image<<"i";
    return os;
}