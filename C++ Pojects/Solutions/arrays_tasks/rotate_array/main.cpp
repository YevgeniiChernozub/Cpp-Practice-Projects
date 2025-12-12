#include <iostream>
#include <vector>
using namespace std;

void rotateRight(vector<int>& arr){
    if(arr.empty())return;
    int last=arr.back();
    for(int i=arr.size()-1;i>0;i--)
    arr[i]=arr[i-1];
    arr[0]=last;
}
int main(){
    vector<int> arr={1,2,3,4,5};
    rotateRight(arr);
    for(int x:arr)cout<<x<<" ";
    return 0;
}