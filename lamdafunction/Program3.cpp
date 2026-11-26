//The capture clause allows a lamda function to access variables declared //outside it

#include<iostream>
using namespace std;

int main()
{
   int x=10;
   int y=20;

   auto add = [x,y]()
    {
        cout<<"Sum="<<x+y<<endl;
    };

    add();

    return 0;
   
}