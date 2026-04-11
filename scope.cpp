#include <iostream> // preprocessor directive to include the iostream library for input/output operations
using namespace std;// using the standard namespace to avoid prefixing std:: before standard library names

// Global variable declaration and initialization
int x = 100; // Global scope (used anywhere)

int main() { // main function, the entry point of the program
    // Local variable
    int x = 50; // Local scope (used only inside main)

    cout << "Local x = " << x << endl;     // local scope
    cout << "Global x = " << ::x << endl;  // global scope

    return 0; // returning 0 to indicate that the program ended successfully
}

/* Scope → where a variable can be used
int x = 100; → Global scope (used anywhere)
int x = 50; → Local scope (used only inside main)
::x → accesses global variable*/