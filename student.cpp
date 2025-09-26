//
//  student.cpp
//  C867 - Scripting & Programming, Applications - Khalil Francis
//
//  Created by khalil f. on 9/7/25.
//
#include "student.h"

Student::Student() {
    this->studentID = "";
    this->firstName = "";
    this->lastName = "";
    this->emailAddress = "";
    this->age = 0;
    this->daysInCourse1 = 0; // Individual day variables
    this->daysInCourse2 = 0;
    this->daysInCourse3 = 0;
    this->degreeProgram = DegreeProgram::SOFTWARE;
}

Student::Student(std::string studentID, std::string firstName, std::string lastName, std::string emailAddress, int age, int daysInCourse1, int daysInCourse2, int daysInCourse3, DegreeProgram degreeProgram) {
    this->studentID = studentID;
    this->firstName = firstName;
    this->lastName = lastName;
    this->emailAddress = emailAddress;
    this->age = age;
    this->daysInCourse1 = daysInCourse1; // Set individual day variables
    this->daysInCourse2 = daysInCourse2;
    this->daysInCourse3 = daysInCourse3;
    this->degreeProgram = degreeProgram;
}

Student::~Student() {}

std::string Student::getStudentID(){
    return studentID;
}
std::string Student::getFirstName(){
    return firstName;
}
std::string Student::getLastName(){
    return lastName;
}
std::string Student::getEmailAddress(){
    return emailAddress;
}
int Student::getAge(){
    return age;
}
int Student::getDaysInCourse1() {
    return daysInCourse1; // Getter for individual day
}
int Student::getDaysInCourse2() {
    return daysInCourse2; // Getter for individual day
}
int Student::getDaysInCourse3() {
    return daysInCourse3; // Getter for individual day
}
DegreeProgram Student::getDegreeProgram(){
    return degreeProgram;
}

void Student::setStudentID(std::string sid){
    studentID = sid;
}
void Student::setFirstName(std::string fn){
    firstName = fn;
}
void Student::setLastName(std::string ln){
    lastName = ln;
}
void Student::setEmailAddress(std::string email){
    emailAddress = email;
}
void Student::setAge(int a){
    age = a;
}
void Student::setDaysInCourse(int days1, int days2, int days3) {
    daysInCourse1 = days1; // Set individual day variables
    daysInCourse2 = days2;
    daysInCourse3 = days3;
}
void Student::setDegreeProgram(DegreeProgram dp){
    degreeProgram = dp;
}

void Student::print() {
    std::cout << this->getStudentID() << "\t";
    std::cout << this->getFirstName() << "\t";
    std::cout << this->getLastName() << "\t";
    std::cout << this->getEmailAddress() << "\t";
    std::cout << this->getAge() << "\t";
    std::cout << this->getDaysInCourse1() << ", " << this->getDaysInCourse2() << ", " << this->getDaysInCourse3() << "\t";
    std::cout << degreeProgramStrings[this->getDegreeProgram()] << "\n";
}
