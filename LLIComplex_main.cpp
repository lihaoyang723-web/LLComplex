#include <iostream>
#include "LongLongInt.h"
#include "LLIComplex.h"
using namespace std;   
int main()
{
    longlongintcomplex r1("1234","11"), r2("9876","22"),r3;
    cout<<"r1="<<r1<<endl;
    cout<<"r2="<<r2<<endl;
    r3=r1+r2;
    cout<<"r3=r1+r2="<<r3<<endl;
    return 0;
}