# include <iostream>
using namespace std;
int main() 
{
//  ************* float , double, long double Literals data types in C++ *************
    float d = 34.5F; // local variable declaration and initialization
    long double e = 34.5L; // local variable declaration and initialization
    
    cout<<"The size of 34.4f is "<<sizeof(34.4f)<<endl; // size of float literal
    cout<<"The size of 34.4F is "<<sizeof(34.4F)<<endl; // size of float literal
    cout<<"The size of 34.4L is "<<sizeof(34.4L)<<endl; // size of long double literal
    cout<<"The size of 34.4 is "<<sizeof(34.4)<<endl; // size of double literal
    cout<<"The size of 34.4l is "<<sizeof(34.4l)<<endl; // size of long double literal
    cout<<"The value of d is "<<d<<endl;
    cout<<"The value of e is "<<e<<endl;

    return 0;
}

