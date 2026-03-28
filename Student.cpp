#include "student.h"
#include <set>
#include<iostream>
using namespace std;
Student::Student(int i, string n, double g) {
    id = i;
    name = n; 
    gpa = g;
}

int Student::getId() {
    return id; }
string Student::getName() { 
    return name; }
double Student::getGpa() { 
    return gpa; }

void Student::enrollCourse(int c) {
   
    courses.insert(c);
}


set<int> Student::getCourses() {
    return courses;
}
void Student::displayInfo() {
 
    cout << "Student ID   : " << id << endl;
    cout << "Student Name : " << name << endl; 
    cout << "GPA          : " << gpa << endl;

   
    if (courses.empty()) {
        cout << " No courses enrolled." << endl;
    }
    else {
        cout << "Courses (IDs): ";
        for (int cid : courses) {
            cout <<  cid ;
        }
        cout << endl;
    }
    cout << "------------------------------------" << endl;
}
