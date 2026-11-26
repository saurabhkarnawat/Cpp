//A lamda function without arguments

#include<iostream>
using namespace std;

int main()
{
    auto greet = []()
    {
        cout<<"Hello";
    };

    greet();

    return 0;
}