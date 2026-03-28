#include <iostream>
#include <vector>
#include <algorithm> 
#include <fstream>   
#include "student.h"
#include "course.h"

using namespace std;
vector<Student> students;
vector<Course> courses;

// ---------- File ----------
void saveStudents() {
    ofstream file("students.txt");
   
    for (int i = 0; i < (int)students.size(); i++) {
       
        file << students[i].getId() << " "
            << students[i].getName() << " "
            << students[i].getGpa();

       
        set<int> currentCourses = students[i].getCourses();

      
        for (auto it = currentCourses.begin(); it != currentCourses.end(); ++it) {
            file << " " << *it;
        }

        file << endl; 
    }

    file.close(); 
}
void loadStudents() {
    ifstream file("students.txt");
    int id; string name; double gpa;
    while (file >> id >> name >> gpa) {
        Student s(id, name, gpa);
        int cid;
        while (file.peek() != '\n' && file >> cid) {
            s.enrollCourse(cid);
        }
        students.push_back(s);
    }
}

// ----------  Functions ----------
void addStudent() {
    int id; string name; double gpa;
    cout << "Enter ID, Name, GPA (0.0-4.0): ";
    cin >> id >> name >> gpa;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].getId() == id) {
            cout << " ID exists\n";
            return; 
        }
    }

    if (gpa < 0.0 || gpa > 4.0) {
        cout << " Invalid GPA\n";
        return;
    }

    students.push_back(Student(id, name, gpa));

    saveStudents();

    cout << "Student added successfully\n";
}
void removeStudent() {
    int id; cout << "Enter ID to remove: "; cin >> id;
    auto it = find_if(students.begin(), students.end(), [id](Student& s) { 
        return s.getId() == id; });

    if (it != students.end()) {
        students.erase(it);
        saveStudents();
        cout << "Removed successfully.\n";
    }
    else cout << "Student not found.\n";
}

void sortStudents() {
   
    sort(students.begin(), students.end(), [](Student& a, Student& b) {
        return a.getGpa() > b.getGpa();
        });
    cout << "Students sorted by GPA (Highest to Lowest).\n";
}

void registerInCourse() {
    int sid, cid;
    cout << "Enter Student ID & Course ID: ";
    cin >> sid >> cid;

   
    for (int i = 0; i < students.size(); i++) {
        if (students[i].getId() == sid) {
       
            students[i].enrollCourse(cid);

        
            saveStudents();

            cout << "Enrolled successfully.\n";
            return; 
        }
    }

    cout << "Student not found.\n";
}
void searchStudent() {
    int id;
    cout << "Enter Student ID to search: "; cin >> id;

   
    auto it = find_if(students.begin(), students.end(), [id](Student& s) {
        return s.getId() == id;
        });

    if (it != students.end()) {
        it->displayInfo(); 
    }
    else {
        cout << "Student not found.\n";
    }
}
void showStudentCourses() {
    int id;
    cout << "Enter Student ID to show courses: ";
    cin >> id;

    for (int i = 0; i < (int)students.size(); i++) {
        if (students[i].getId() == id) {

            cout << "Courses for " << students[i].getName() << ": ";


            set<int> currentCourses = students[i].getCourses();

     
            for (auto it = currentCourses.begin(); it != currentCourses.end(); ++it) {
                cout << *it << " ";
            }

            cout << endl;
            return;
        }
    }

    cout << "Student not found.\n";
}
int main() {
    loadStudents();
    int choice;
    do {
        cout << "\n1. Add Student\n2. Remove Student\n3. Search Student\n4. Display All Students";
        cout << "\n5. Enroll Student in Course\n6. Show Student Courses\n7. Sort Students by GPA\n8. Exit\nChoice: ";
        cin >> choice;

        switch (choice) {
        case 1: addStudent(); break;
        case 2: removeStudent(); break;
        case 3: searchStudent(); break; 
        case 4: for (auto& s : students) s.displayInfo(); break;
        case 5: registerInCourse(); break;
        case 6: showStudentCourses(); break;
        case 7: sortStudents(); break;
        case 8: cout << "Exiting."; break;
        }
    } while (choice != 8);
    return 0;
}