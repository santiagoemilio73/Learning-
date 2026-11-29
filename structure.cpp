#include <iostream>

//  you make structure to be able to group multiple different vaible types together

//ensure you put unsigned to assign a value later
struct StudentRecord {
    unsigned int ID: 20;  // Unique identifier for the student
    unsigned int age: 4;  // Age of the student
    unsigned int gradeYear: 13;  // Grade year of the student
    // the number after represents 2^x like ID is 2^20 is how long the number can be
};

/*
*This structure includes the following fields:
- id: A unique identifier for the student (integer).
- name: The name of the student (string).
- age: The age of the student (integer).
- grade: The grade level of the student (string).
- gradeYear: The grade year of the student (integer).
- studentID: A unique identifier for the student, useful for tracking multiple records 
(integer).
*/
// Feel free to adjust or expand this structure as needed for your specific requirements!

int main(){

StudentRecord Santiago;
Santiago.age = 15;
std::cout <<"Santiago's age is " << Santiago.age << std::endl; 
return 0;
};



