#include "school.h"
#include <iostream>

using namespace std;

// Person
Person::Person(const string &n, int a) : name(n), age(a) {}

void Person::displayInfo()
{
    cout << "Name: " << name << ", Age: " << age << endl;
}

// Student
Student::Student(const string &n, int a, int i, double g) : Person(n, a), id(i), gpa(g) {}

void Student::displayInfo()
{
    cout << "Name: " << name << ", Age: " << age << endl;
    cout << "Student ID: " << id << ", GPA: " << gpa << endl;

    if (!courses.empty())
    {
        cout << "Enrolled Courses:" << endl;
        for (size_t i = 0; i < courses.size(); i++)
        {
            cout << "  Course: " << courses[i].course
                 << ", Code: " << courses[i].courseCode;
            if (!courses[i].note.empty())
                cout << ", Note: " << courses[i].note;
            cout << endl;
        }
    }
    else
    {
        cout << "No courses enrolled." << endl;
    }
}

void Student::add(const string &course, const string &courseCode, const string &note)
{
    courses.push_back(crs{course, courseCode, note});
}

// Teacher
Teacher::Teacher(const string &n, int a, int i) : Person(n, a), employeeId(i) {}

void Teacher::addCourse(const string &course, const string &courseCode)
{
    subjects.push_back(CourseAssignment{course, courseCode});
}

void Teacher::addGrade(int studentId, const string &courseCode, double grade)
{
    grades.push_back(grd{studentId, courseCode, grade});
}

void Teacher::displayInfo()
{
    cout << "Teacher Name: " << name << ", Age: " << age << endl;
    cout << "Employee ID: " << employeeId << endl;

    if (!subjects.empty())
    {
        cout << "Assigned Courses:" << endl;
        for (const auto &s : subjects)
        {
            cout << "  Course: " << s.course << ", Code: " << s.courseCode << endl;
        }
    }
    else
    {
        cout << "No assigned courses." << endl;
    }

    if (!grades.empty())
    {
        cout << "Grades Given:" << endl;
        for (const auto &g : grades)
        {
            cout << "  Student ID: " << g.studentId
                 << ", Course: " << g.courseCode
                 << ", Grade: " << g.grade << endl;
        }
    }
    else
    {
        cout << "No grades recorded." << endl;
    }
}

// Course
Course::Course(const string &n, const string &c) : courseName(n), courseCode(c) {}

void Course::add(int studentId)
{
    studentIds.push_back(studentId);
}

void Course::print()
{
    cout << "Students enrolled in " << courseName << ":" << endl;
    for (const auto &a : studentIds)
    {
        cout << "  ID: " << a << endl;
    }
}
