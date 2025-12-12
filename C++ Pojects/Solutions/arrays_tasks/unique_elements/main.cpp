#include <iostream>
#include <vector>
using namespace std;
bool isUnique(const vector<int>& arr,int index)
{
    for(int i=0;i<arr.size();i++)
        if(i!=index&&arr[i]==arr[index])
            return false;
    return true;
}
int main(){
    vector<int> arr={1,2,2,3,4,4,5};
    cout<<"Unique elements: ";
    for(int i=0;i<arr.size();i++)
        if(isUnique(arr,i))
            cout<<arr[i]<<" ";
}