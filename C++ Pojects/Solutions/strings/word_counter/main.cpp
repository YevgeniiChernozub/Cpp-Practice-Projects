#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main(){
    string text="Hello world this is C++";
    string word;
    stringstream ss(text);
    int count=0;
    while(ss>>word)
    count++;
    cout<<"Word count: "<<count;
}