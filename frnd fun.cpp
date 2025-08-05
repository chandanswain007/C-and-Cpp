#include <iostream>
using namespace std;
class A 
{
    int x;
    
    public:
    void set()
    {
        x=50;
    }
    void get()
    {
        cout<<"x="<<x;
    }
    friend void display();
};
void display()
{
    A obj;
    obj.x=80;
    cout<<obj.x;
}
int main()
{
    A ob;
    ob.set();
    ob.get();
    display();
   
    return 0;
}
