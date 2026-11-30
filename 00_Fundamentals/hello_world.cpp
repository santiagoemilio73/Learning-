#include <iostream>
//content of the standard C++ header file iostream

//AI Generated the hello world and i made a couple edits and broke down what it did to understand

int main() {


std::cout << "Hello World!" << std::endl; 
//also works but the endl is included to define the end of a line and additionally 
//the string inside is also a literal string

//so the << std::endl = \n
    std::cout << "Hello, World!\n";
    std::cout << "I Love Pizza\n";
    // std::cout is the way it talks to the C++ library
    std::cout << "Age: " << 25 << '\n';
    //the 25 is a temporary data and can not be called again later
    // age:: is the text and the 25 is int literal but it can be converted to text 
    int age = 25;
    // to reuse a int vaiable you need to store it
    std::cout << "Age: " << age << '\n';
    //i made age = to 25 and then called it during the text printing    
//the code still runs without the return 0; 
//AI: statement because the main function is of type int and it will return 0 by default if no return statement is provided.
return 0;
}
 