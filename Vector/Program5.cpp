// Sorting : Descending

#include <iostream>
#include <vector>
#include <cstdlib>
#include <algorithm>
using namespace std;

int main() {
    // Write C++ code here
    vector<int>vec;
    
    for(int i=0;i<10;i++)
        {
            vec.push_back(rand()%100);
        }

    //Print the vector
       for(int j=0;j<10;j++)
           {
               cout<<vec[j]<<" ";
           }

    //sort the vector in descending order

    sort(vec.begin(),vec.end(),[](int x,int y){return x>y;});

    cout<<"\nAfter Sorting"<<endl;

    for(int j=0;j<vec.size();j++)
           {
               cout<<vec[j]<<" ";
           }
    
    
    return 0;
}