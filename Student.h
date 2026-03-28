#ifndef STUDENT_H
#define STUDENT_H
#include <vector>
#include <set>
#include <string>
#include "Person.h"
using namespace std;

class Student : public Person {
private:
int id;	 
double gpa;
set<int> courses;

public:
	Student(int i, string n, double g);
	int getId();
	string getName();
	double getGpa();
	void enrollCourse(int c);
   set<int> getCourses();
   void displayInfo();
};
#endif