
#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

struct Student {
    int id;
    string name;
    int roomNumber;
};

void registerStudent();
void displayStudents();

#endif
