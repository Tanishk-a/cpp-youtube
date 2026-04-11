# include <iostream>
using namespace std;
int main() 
{
    //  ************* Reference Variables in C++ *************
    // Rohan ---> Monty ----> Rohu ----> Dangerous Coder 
    float x = 455;
    float& y = x; // reference variable declaration
    cout<<x<<endl;
    cout<<y<<endl;
    
    return 0;
}