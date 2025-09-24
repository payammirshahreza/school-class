#ifndef SCHOOL_H
#define SCHOOL_H

#include <string>
#include <vector>

struct crs
{
    std::string course;
    std::string courseCode;
    std::string note;
};

struct grd
{
    int studentId;
    std::string courseCode;
    double grade;
};

struct CourseAssignment
{
    std::string course;
    std::string courseCode;
};

class Person
{
public:
    std::string name;
    int age;

    Person(const std::string &n, int a);
    virtual void displayInfo();
    virtual ~Person() {}  
};

class Student : public Person
{
public:
    int id;
    double gpa;
    std::vector<crs> courses;

    Student(const std::string &n, int a, int i, double g);
    void displayInfo() override;
    void add(const std::string &course, const std::string &courseCode, const std::string &note = "");
};

class Teacher : public Person
{
public:
    int employeeId;
    std::vector<grd> grades;
    std::vector<CourseAssignment> subjects;

    Teacher(const std::string &n, int a, int i);
    void addCourse(const std::string &course, const std::string &courseCode);
    void addGrade(int studentId, const std::string &courseCode, double grade);
    void displayInfo() override;
};

class Course
{
public:
    std::string courseName;
    std::string courseCode;
    std::vector<int> studentIds;

    Course(const std::string &n, const std::string &c);
    void add(int studentId);
    void print();
};

#endif  
