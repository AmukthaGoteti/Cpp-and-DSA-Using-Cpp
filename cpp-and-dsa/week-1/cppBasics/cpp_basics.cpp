#include <iostream>
using namespace std;
int main() {
    // C++ Program to Print hello, world!
    cout << "hello, world!" << endl;

    // C++ program to comment
    // This is a single line comment
    cout << "hello, world!" << endl; // This is also a single line comment
    /* This is a multi-line comment
       that spans multiple lines */
    
    // Basic input/output in C++
    int age;
    cout << "Enter your age: ";
    cin >> age;
    cout << "You are " << age << " years old." << endl;

    // Unbuffered standard error stream-cerr
    cerr << "This is an error message." << endl;

    // buffered standard output stream-clog
    clog << "This is a log message." << endl;
    return 0;
}