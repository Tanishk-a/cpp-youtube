# include <iostream> // preprocessor directive to include the iostream library for input/output operations

using namespace std; // using the standard namespace to avoid prefixing std:: before standard library names

int main()
{
    int a = 4, b = 5; // declaring and initializing two integer variables a and b
    cout << "operators in C++:" << endl; // printing a message to the console using the insertion operator (<<)
    cout << "Following are the types of operators in C++" << endl; // printing another message to the console
    
    // Arithmetic operators
    
    cout << "The value of a + b is " << a + b << endl; // demonstrating the addition operator (+) and printing the result
    cout << "The value of a - b is " << a - b << endl; // demonstrating the subtraction operator (-) and printing the result
    cout << "The value of a * b is " << a * b << endl; // demonstrating the multiplication operator (*) and printing the result                              
    cout << "The value of a / b is " << a / b << endl; // demonstrating the division operator (/) and printing the result
    cout << "The value of a % b is " << a % b << endl; // demonstrating the modulus operator (%) and printing the result, which gives the remainder of the division of a by b
    cout << "The value of a++ is " << a++ << endl; // demonstrating the post-increment operator (++) and printing the value of a before incrementing it
    cout << "The value of a-- is " << a-- << endl; // demonstrating the post-decrement operator (--) and printing the value of a before decrementing it
    cout << "The value of ++a is " << ++a << endl; // demonstrating the pre-increment operator (++) and printing the value of a after incrementing it
    cout << "The value of --a is " << --a << endl; // demonstrating the pre-decrement operator (--) and printing the value of a after decrementing it
    cout << endl; // printing a newline for better readability

    // Assignment operators
    // int a = 3, b = 9; // declaring and initializing two integer variables a and b
    // char d='d'; // declaring and initializing a char variable d
    
    // Comparison operators
    cout << "Following are the types of comparison operators in C++" << endl;
    cout << "The value of a == b is " << (a == b) << endl; // demonstrating the equality operator (==) and printing the result
    cout << "The value of a != b is " << (a != b) << endl; // demonstrating the inequality operator (!=) and printing the result
    cout << "The value of a > b is " << (a > b) << endl; // demonstrating the greater-than operator (>) and printing the result
    cout << "The value of a < b is " << (a < b) << endl; // demonstrating the less-than operator (<) and printing the result
    cout << "The value of a >= b is " << (a >= b) << endl; // demonstrating the greater-than-or-equal-to operator (>=) and printing the result
    cout << "The value of a <= b is " << (a <= b) << endl; // demonstrating the less-than-or-equal-to operator (<=) and printing the result

    // Logical operators
    cout << "Following are the types of logical operators in C++" << endl;
    cout << "The value of (a == b) && (a < b) is " << ((a == b) && (a < b)) << endl; // demonstrating the logical AND operator (&&) and printing the result
    cout << "The value of (a == b) || (a < b) is " << ((a == b) || (a < b)) << endl; // demonstrating the logical OR operator (||) and printing the result
    cout << "The value of !(a == b) is " << (!(a == b)) << endl; // demonstrating the logical NOT operator (!) and printing the result  

    return 0; // returning 0 to indicate that the program ended successfully


}
