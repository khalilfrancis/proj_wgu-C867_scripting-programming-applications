//
//  roster.h
//  C867 - Scripting & Programming, Applications - Khalil Francis
//
//  Created by khalil f. on 9/7/25.
//
#include "student.h"

class Roster {
    // 1.  Create an array of pointers, classRosterArray, to hold the data provided in the “studentData Table.”
public:
    int lastIndex = -1;
    const static int rosterSize = 5;
    Student* classRosterArray[rosterSize];
    
public:
    // a.  Parse each set of data identified in the “studentData Table.”
    void parse(std::string record);
    
    // a.  public void add(string studentID, string firstName, string lastName, string emailAddress, int age, int daysInCourse1, int daysInCourse2, int daysInCourse3, DegreeProgram degreeProgram)  that sets the instance variables from part D1 and updates the roster.
    void add(std::string studentID,
                 std::string firstName,
                 std::string lastName,
                 std::string emailAddress,
                 int age,
                 int daysInCourse1,
                 int daysInCourse2,
                 int daysInCourse3,
                 DegreeProgram degreeProgram);
    
    // b.  public void remove(string studentID)  that removes students from the roster by student ID. If the student ID does not exist, the function prints an error message indicating that the student was not found.
    void remove(std::string studentID);
    
    // c.  public void printAll() that prints a complete tab-separated list of student data in the provided format: A1 [tab] First Name: John [tab] Last Name: Smith [tab] Age: 20 [tab]daysInCourse: {35, 40, 55} Degree Program: Security. The printAll() function should loop through all the students in classRosterArray and call the print() function for each student.
    void printAll();
    
    // d.  public void printAverageDaysInCourse(string studentID) that correctly prints a student’s average number of days in the three courses. The student is identified by the studentID parameter.
    void printAverageDaysInCourse(std::string studentID);
    
    // e.  public void printInvalidEmails() that verifies student email addresses and displays all invalid email addresses to the user.
    void printInvalidEmails();
    
    // f.  public void printByDegreeProgram(DegreeProgram degreeProgram) that prints out student information for a degree program specified by an enumerated type.
    void printByDegreeProgram(DegreeProgram degreeProgram);
    
    // Roster destructor deletes each Student* in classRosterArray and set pointers to nullptr.
    ~Roster();
};
