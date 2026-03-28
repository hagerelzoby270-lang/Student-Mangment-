#include "course.h"

Course::Course(int i, string n) {
	id = i;
	name = n;
}

int Course::getId() { 

	return id; }
string Course::getName() {
	
	return name; }
