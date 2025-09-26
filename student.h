//
//  student.h
//  C867 - Scripting & Programming, Applications - Khalil Francis
//
//  Created by khalil f. on 9/7/25.
//
#pragma once
#include "degree.h"
#include <iostream>
#include <string>
#include <array>

// D1.  Create the class Student  in the files student.h and student.cpp, which includes each of the following variables:    student ID, first name, last name, email address, age, array of number of days to complete each course, degree program
class Student {
private:
    std::string studentID;
    std::string firstName;
    std::string lastName;
    std::string emailAddress;
    int age;
    int daysInCourse1;
    int daysInCourse2;
    int daysInCourse3;
    DegreeProgram degreeProgram;
    
public:
    // d.  constructor using all of the input parameters provided in the table
    Student();
    Student(std::string studentID,
            std::string firstName,
            std::string lastName,
            std::string emailAddress,
            int age,
            int daysInCourse1,
            int daysInCourse2,
            int daysInCourse3,
            DegreeProgram degreeProgram);
    ~Student();
    
    // a.  an accessor (i.e., getter) for each instance variable from part D1
    std::string getStudentID();
    std::string getFirstName();
    std::string getLastName();
    std::string getEmailAddress();
    int getAge();
    int getDaysInCourse1();
    int getDaysInCourse2();
    int getDaysInCourse3();
    DegreeProgram getDegreeProgram();
    
    // b.  a mutator (i.e., setter) for each instance variable from part D1
    void setStudentID(std::string sid);
    void setFirstName(std::string fn);
    void setLastName(std::string ln);
    void setEmailAddress(std::string email);
    void setAge(int a);
    void setDaysInCourse(int days1, int days2, int days3); // Setter for individual days
    void setDegreeProgram(DegreeProgram dp);
    
    // e.  print() to print specific student data
    void print();
};
