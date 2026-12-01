#include <iostream>
using namespace std;
int main() {
// the newest loop being a 
// Do while loop

//this executes the code and then checks the condition after
int i = 0;

do {
    cout << i << '\n';
    i++;
} while (i < 5);

// kinda like how a for loop runs and then checks the condition 
// after to see if it can run again but it never checks to start

//like for example ts run once then stops even tho its false
        int danny = 10;

        do {
            cout << danny;
        } while (danny < 5);
        // a do while runs atleast once every time





// dont forget nested loops but those are normal but smth new 
// is breaking a loop

    for (int i = 0; i < 10; i++) {

        if (i == 5) {
            break;
        }
// it runs the for loop and prints out each iteration
// if the for loop is 5 it will js stop the loop
// even tho its not 10 yet
        cout << i << '\n';
    }


    for (int i = 0; i < 10; i++) {

        if (i == 5) {
            continue;
        }

        cout << i << '\n';
    }
// a contine is similar
// continue will skip the iteration
// and will continue the rest after
// ts prints ..3,4,__, 6,7..
//it will skip 5 



    return 0;
}