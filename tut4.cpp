# include<iostream> // preprocessor directive to include the iostream library for input/output operations

using namespace std; // using the standard namespace to avoid prefixing std:: before standard library names
int glo = 6; // global variable declaration and initialization
// Function prototype for the sum function, which will be defined later in the code

void sum () // function definition for sum, which has no parameters and returns void
{ 
    int a; // local variable declaration
    cout<< glo; // accessing the global variable glo and printing its value
}

int main() // main function, the entry point of the program
{
    int glo=9; // local variable declaration and initialization, this will shadow the global variable glo within the main function scope
    glo=78; // updating the value of the local variable glo to 78
    // int a = 14; // local variable declaration and initialization, this line is commented out
    // int b = 5; 
    int a = 14, b = 15; // local variable declaration and initialization in a single line
    float pi = 3.14; // local variable declaration and initialization for a float type variable pi
    char c = 'd'; // local variable declaration and initialization for a char type variable c
    bool is_true = false; // local variable declaration and initialization for a bool type variable is_true
   // Calling the sum function to demonstrate the use of global and local variables
    sum(); //  calling the sum function, which will print the value of the global variable glo (which is 6) because it is not shadowed within the sum function scope
    cout<<glo<< is_true; ; // printing the value of the local variable glo (which is 78) and the value of is_true (which is false, represented as 0 in output)

    /*cout << "This is tutorial 4. Here the value of a is " << a << " \n and the value of b is " << b << endl;
    cout << "\nThe value of pi is " << pi << endl;
    cout << "\nThe value of c is " << pi << endl;*/

    return 0; // returning 0 to indicate that the program ended successfully
}