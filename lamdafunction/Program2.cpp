//passing two integers and calculating their sum

#include<iostream>
using namespace std;

int main()
{
   auto add = [](int a, int b)
    {
        return a+b;
    };

    int result = add(10,20);

     cout<<result;

    return 0;
   
}