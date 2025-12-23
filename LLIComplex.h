#ifndef LLICOMPLEX_H
#define LLICOMPLEX_H
#include "LongLongInt.h"
class longlongintcomplex
{   
    LongLongInt real;
    LongLongInt image;
    public:
    longlongintcomplex();
    longlongintcomplex(const char *real,const char* image);
    longlongintcomplex(const longlongintcomplex &other);
    longlongintcomplex operator+(const longlongintcomplex &r2) const;
    friend std::ostream &operator<<(std::ostream &os,const longlongintcomplex &r);
};
#endif