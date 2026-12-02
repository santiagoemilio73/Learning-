#include <iostream>
#include <vector>
// vector is what they use 
using namespace std;

int main() {
    vector<int> nums = {3, 7, 2, 9, 4};

    // 1. Print every number
    for(int i{0};i<nums.size(); i++){
        cout << nums[i] << " \n";
    }

    // 2. Calculate the sum
    int sum = 0;
    for(int i{0};i<nums.size(); i++){
        sum += nums[i];
    }
    cout << "Sum: " << sum << "\n";

    // 3. Find the largest number
    int largest = nums[0];
    for(int i {0};i<nums.size(); i++){
        if(nums[i] > largest){
            largest = nums[i];
        }
    }
    cout << "Largest: " << largest << "\n";
int a = 0;
    // 4. Count how many numbers are greater than 5
    for(int i{0};i<nums.size();i++){
        if(nums[i] > 5){
            a++;
        }
    }
cout << "digits over 5 "<<a;
    return 0;
}
