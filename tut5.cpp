#include <iostream> // including the iostream library for input and output operations
using namespace std; // using the standard namespace to avoid prefixing std:: before standard library names

int main() {
    int num1, num2; // declaring two integer variables to store user input
    cout<< "Enter the value of num1:\n"; // << operator is called the insertion operator, used here to display a message prompting the user to enter a value for num1
    cin>> num1; // >> operator is called the extraction operator, used here to read the user input and store it in the variable num1
    
    cout<< "Enter the value of num2:\n";
    cin>> num2;

    cout<<"The sum is "<< num1 + num2 << endl; // calculating the sum of num1 and num2 and displaying the result using the insertion operator
    
    return 0;
}