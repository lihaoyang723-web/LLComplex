#include "LongLongInt.h"
#include <iostream>
#include <cstring>
using namespace std;

void demo(char a[],char b[])
{
    LongLongInt aLong(a);
    LongLongInt bLong(b);
    LongLongInt cLong = aLong+bLong;
    cout<<cLong<<endl<<aLong-bLong<<endl;
}
