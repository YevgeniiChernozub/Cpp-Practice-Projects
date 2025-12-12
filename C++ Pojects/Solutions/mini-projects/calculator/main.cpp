#include <iostream>
using namespace std;
int main(){
    double a,b;
    char op;
    cout<<"Enter operation in form a + b or else: ";
    cin>>a>>op>>b;
    switch(op)
    {
        case '+':
            cout<<a+b;
            break;
        case '-':
            cout<<a-b;
            break;
        case '*':
            cout<<a*b;
            break;
        case '/':
            if(b==0)
            cout<<"Error";
        else 
            cout<<a/b;
            break;
        default:
        cout<<"Unknown";
    }
}