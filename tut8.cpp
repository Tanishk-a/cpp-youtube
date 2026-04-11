# include <iostream>
using namespace std;

int c = 45; // global variable declaration and initialization
int main()
{
    //  *************Built in data types in C++ *************
    int a, b, c; // local variable declaration, this will shadow the global variable c within the main function scope
    cout<<"Enter the value of a: "<<endl;
    cin>>a; // taking input for variable a
    cout<<"Enter the value of b: "<<endl;
    cin>>b; // taking input for variable b
    c = a + b;
    cout<<"The sum is "<<c<<endl;
    cout<<"The global variable c is "<<::c<<endl; // using scope resolution operator to access the global variable c


    return 0;
}