#include <iostream>
#include <cstring>
#include "LongLongInt.h"
LongLongInt::LongLongInt()
{
    len = 1;
    flag = false;
    digits[0] = 0;
}
LongLongInt::LongLongInt(const char *a)
{
    flag = false;
    len = 0;
    int start = 0;
    if(a[0] == '-')
    {
        start = 1;
        flag = true;
    }
    int n = strlen(a);
    for(int i = n-1;i>=start;i--)
    {
        digits[len++] = a[i] - '0'; 
    }
    if(len == 0)
    {
        len = 1;
        digits[0] = 0;
        flag = false;
    }
}
LongLongInt LongLongInt::operator+(const LongLongInt &b)const
{
    LongLongInt res;
    res.len = 0;
    res.flag = false;
    int carry = 0;
    int maxlen = (len>b.len?len:b.len);
    for(int i = 0;i<maxlen or carry;i++)
    {
        int sum = carry;
        if(i<len) sum += digits[i];
        if(i<b.len) sum += b.digits[i];
        res.digits[res.len++] = sum % 10;
        carry = sum / 10;
    }
    return res;
}
LongLongInt LongLongInt::operator-(const LongLongInt &b) const
{
    LongLongInt res;
    res.len = 0;
    res.flag = false; 

    int borrow = 0;
    
    for(int i = 0; i < len; i++)
    {
        int diff = digits[i] - borrow;
        
        if(i < b.len) 
        {
            diff -= b.digits[i];
        }

        if(diff < 0)
        {
            diff += 10;
            borrow = 1;
        }
        else 
        {
            borrow = 0;
        }
        res.digits[res.len++] = diff;
    }
    while(res.len > 1 && res.digits[res.len-1] == 0)
    {
        res.len--;
    }
    
    return res;
}
std::ostream& operator<<(std::ostream& os, const LongLongInt& x)
{
    if (x.flag)
        os << '-';
    for (int i = x.len - 1; i >= 0; --i) {
        os << x.digits[i];
    }

    return os;
}
bool LongLongInt::isZero() const {
    return (len == 1 && digits[0] == 0);
}