#ifndef LONGLONGINT_H
#define LONGLONGINT_H
#include <iostream> 
class longlongintcomplex; 
class LongLongInt 
{
    friend longlongintcomplex;
    int digits[1000];
    int len;
    bool flag;
    public:
    LongLongInt();
    LongLongInt(const char *a);
    char get_a();
    char get_b();
    LongLongInt operator+(const LongLongInt &b) const;
    LongLongInt operator-(const LongLongInt &b) const;
    friend std::ostream & operator<<(std::ostream & os,const LongLongInt &c);
    bool isZero() const;
};
#endif