#include "school.h"
#include <iostream>
using namespace std;

int main()
{
     
    Student s1("Alice", 20, 101, 3.8);
    Student s2("Bob", 21, 102, 3.5);

     
    s1.add("Math", "M101");
    s1.add("Physics", "P101", "Lab required");
    s2.add("Math", "M101");

     
    Teacher t1("Dr. Smith", 45, 5001);
    t1.addCourse("Math", "M101");
    t1.addCourse("Physics", "P101");
 
    t1.addGrade(s1.id, "Math", 95);
    t1.addGrade(s1.id, "Physics", 88);
    t1.addGrade(s2.id, "Math", 82);

     
    Course math("Math", "M101");
    math.add(s1.id);
    math.add(s2.id);

    Course physics("Physics", "P101");
    physics.add(s1.id);

     
    cout << "=== Student Info ===" << endl;
    s1.displayInfo();
    cout << endl;
    s2.displayInfo();
    cout << endl;

    
    cout << "=== Teacher Info ===" << endl;
    t1.displayInfo();
    cout << endl;

     
    cout << "=== Course Rosters ===" << endl;
    math.print();
    physics.print();

    return 0;
}