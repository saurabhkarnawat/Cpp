 //lamda function with reference capture

#include<iostream>
using namespace std;

int main()
{
   int x=10;
   int y=20;

   auto add = [&x,y]()
    {
        x=x+40;
        cout<<x<<endl;
    };

    add();

    return 0;
   
}