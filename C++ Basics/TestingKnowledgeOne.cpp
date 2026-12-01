#include <iostream>
using namespace std;
int main() {
    // make a nested for loop that checks every spot and prints the spots that have a added total of 5
    for (int i{0}; i<5; i++){
        for(int j{0}; j<5;j++){
            int a = i + j;
            if(a == 5){
                cout << "yippie a 5   \n";
            }
        }
    }
    return 0;
}