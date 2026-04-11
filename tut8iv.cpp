# include <iostream>
using namespace std;
int main() 
{
    //  ************* Type Casting in C++ *************
    int a = 45;
    float b = 45.46;
    cout<<"The value of a is "<<(float)a<<endl;
    cout<<"The value of a is "<<float(a)<<endl;
    cout<<"The value of b is "<<(int)b<<endl;
    cout<<"The value of b is "<<int(b)<<endl;

    int c = int(b); // c will store the integer part of b, which is 45
    
    cout<<"The expression is "<<a +b<<endl; // a will be promoted to float and the result will be a float
    cout<<"The expression is "<<a + int(b)<<endl; // b will be converted to int and the result will be an int
    cout<<"The expression is "<<a + (int)b<<endl; // b will be converted to int and the result will be an int
    

    return 0;
}