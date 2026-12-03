// Sorting : Reversing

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

    //Reverse the vector in ascending order

    reverse(vec.begin(),vec.end());

    cout<<"\nAfter Reversing"<<endl;

    for(int j=0;j<vec.size();j++)
           {
               cout<<vec[j]<<" ";
           }
    
    
    return 0;
}