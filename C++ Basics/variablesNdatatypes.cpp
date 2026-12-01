#include <iostream>
#include <string>
// to explicitly use stirngs

using namespace std;

int main() {
    int age = 15;
    double height = 1.75;
    bool running = true;
    char grade = 'A';
    long long BOI = 1234567890123456789;
//int whole number
// double decimal number
// bool = boolean
// char is 1 character
// long long is BIG whole number
// then obvi string
    cout << age << '\n';
    cout << height << '\n';
    cout << running << '\n';
    cout << grade << '\n';
    cout << BOI << '\n';
// for USACO i'll need to use long long for big number
// float is replaced by double
// short is replace by int 


//    OTHER BASICS
// declaring  local variables without values
int score;
// initalizing  making a variable with value
int guys = 100;
//you could also do
int other_example {15};

//assignment giving the non assigned variable a vlaue
score = 95;
//reassignment  changing the value of the variable
score = 80;
// constant    having a value that cannot change
const int max_grade = 100;
// max grade cannot change
// type conversion
int x =5;
double y = x;
// x=5 and y =5.0
// you can explicitly tell c++ broski dw
int a = 5;
int b = 2;
double result = static_cast<double>(a) / b;
//so result is 2.5 but you must ensure you cast


// type deduction with auto so C++ can determine it for ya
auto digit = 15; // age is int
auto price = 19.99; // price is double
auto letters = 'A'; // letters is char

    return 0;
}