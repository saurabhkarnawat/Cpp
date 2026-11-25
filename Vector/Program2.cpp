// push_back(), pop_back(), insert, erase 

#include <iostream>
#include <vector>
using namespace std;
int main() {
    // Write C++ code here
    vector<int> v={10,20,30,40};

    //insert at the end
    v.push_back(50);

    //insert 15 at index 1
    v.insert(v.begin() +1 ,15);

    //delete element at index 2
    v.erase(v.begin()+2);

    //delete last element
    v.pop_back();

    for(int x : v)
        {
            cout<<x<<" ";
        }    
    return 0;
}