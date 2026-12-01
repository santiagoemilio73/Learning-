//testing different loops

#include <iostream>
using namespace std;
//make sure to import the right stuff
int main() {
    // if loops
// js like java
    int age = 15;
    if (age >= 15) {
        cout << "Old enough";
    }






// else if loops
    int score = 85;
// ts is similar to java for real gng
    if (score >= 90) {
        cout << " A";
    }
    else if (score >= 80) {
        cout << " B \n";
    }
    else if (score >= 70) {
        cout << " C";
    }
    else {
        cout << "F";
    }



    int x = 5; // Declares x and assigns 5
    x == 5;    // Checks whether x equals 5
//diff stuff basic to know but js reminders


// now we get to the good stuff 
//    FOR LOOPS
// int i = 0 runs once at the start; i < 5 is checked before each pass;
// i++ increases i after each pass. This prints 0 through 4, then stops.
    for (int i = 0; i < 5; i++) {
        cout << i << '\n';
    }


// then the while loop which is similar to java 
    int i = 0;

    while (i < 5) {
        cout << i << '\n';
        i++;
    }








//return is optional but it is good practice to include it
    return 0;
};
// the semi-colon is also optional
//it still works without it 

