#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> arr={1,4,7,12,20,9};
    int sum=0;
    for(int x:arr)
        if(x%2==0)sum+=x;
    cout<<"Sum of even numbers: "<<sum;
}