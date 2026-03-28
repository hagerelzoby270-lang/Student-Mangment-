
#ifndef COURSE_H
#define COURSE_H
#include <string>
using namespace std;
	class Course {
	private:
		int id;
		string name;
	public:
		Course(int i, string n);
		int getId();
		string getName();
	};

	#endif


