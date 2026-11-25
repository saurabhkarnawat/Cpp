// Declaration, insertion and traversal

#include <iostream>
#include <vector>
using namespace std;
int main() {
    // Write C++ code here
    vector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);


    cout<<"Inserted Elements:";
    
    for(int i=0;i<v.size();i++)
        {
          cout<<v[i]<<" ";  
        }
    
    return 0;
}