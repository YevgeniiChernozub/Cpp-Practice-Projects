#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> arr={10,20,30,40,50};
    double sum=0;
    for(int x:arr)sum+=x;
    cout<<"Average: "<<sum/arr.size();
}