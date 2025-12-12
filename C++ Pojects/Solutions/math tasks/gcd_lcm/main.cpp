#include <iostream>
using namespace std;
int gcd(int a,int b)
{
    while(b!=0)
    {
        int t=b;
        b=a%b;
        a=t;
    }return a;
}
int lcm(int a,int b)
{
    return (a*b)/gcd(a,b);
}
int main()
{
    int a=12,b=18;
    cout<<"GCD: "<<gcd(a,b)<<endl;
    cout<<"LCM: "<<lcm(a,b);
}