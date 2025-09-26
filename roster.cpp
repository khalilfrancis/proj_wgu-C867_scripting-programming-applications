//
//  roster.cpp
//  C867 - Scripting & Programming, Applications - Khalil Francis
//
//  Created by khalil f. on 9/7/25.
//
#include "roster.h"

void Roster::parse(std::string studentData) {
    size_t rhs = studentData.find(",");
    size_t lhs = 0;
    
    std::string studentID = studentData.substr(0, rhs);
    
    lhs = rhs + 1;
    rhs = studentData.find(",", lhs);
    std::string firstName = studentData.substr(lhs, rhs - lhs);
    
    lhs = rhs + 1;
    rhs = studentData.find(",", lhs);
    std::string lastName = studentData.substr(lhs, rhs - lhs);
    
    lhs = rhs + 1;
    rhs = studentData.find(",", lhs);
    std::string emailAddress = studentData.substr(lhs, rhs - lhs);
    
    lhs = rhs + 1;
    rhs = studentData.find(",", lhs);
    int age = std::stoi(studentData.substr(lhs, rhs - lhs));
    
    lhs = rhs + 1;
    rhs = studentData.find(",", lhs);
    int daysInCourse1 = std::stoi(studentData.substr(lhs, rhs - lhs));
    
    lhs = rhs + 1;
    rhs = studentData.find(",", lhs);
    int daysInCourse2 = std::stoi(studentData.substr(lhs, rhs - lhs));
    
    lhs = rhs + 1;
    rhs = studentData.find(",", lhs);
    int daysInCourse3 = std::stoi(studentData.substr(lhs, rhs - lhs));
    
    lhs = rhs + 1;
    std::string strDegree = studentData.substr(lhs);
    
    DegreeProgram degreeProgram = DegreeProgram::SOFTWARE;
    if (strDegree == "NETWORK") degreeProgram = DegreeProgram::NETWORK;
    else if (strDegree == "SECURITY") degreeProgram = DegreeProgram::SECURITY;
    
    add(studentID, firstName, lastName, emailAddress, age, daysInCourse1, daysInCourse2, daysInCourse3, degreeProgram);
}

void Roster::add(std::string studentID,
                 std::string firstName,
                 std::string lastName,
                 std::string emailAddress,
                 int age,
                 int daysInCourse1,
                 int daysInCourse2,
                 int daysInCourse3,
                 DegreeProgram degreeProgram) {
    classRosterArray[++lastIndex] = new Student(studentID, firstName, lastName, emailAddress, age, daysInCourse1, daysInCourse2, daysInCourse3, degreeProgram);
}

void Roster::remove(std::string studentID) {
    bool studentFound = false;
    for (int i = 0; i <= lastIndex; ++i) {
        if (classRosterArray[i] != nullptr && classRosterArray[i]->getStudentID() == studentID) {
            studentFound = true;
            delete classRosterArray[i];
            for (int j = i; j < lastIndex; ++j) {
                classRosterArray[j] = classRosterArray[j + 1];
            }
            classRosterArray[lastIndex] = nullptr;
            --lastIndex;
            std::cout <<  "Student " << studentID << " was successfully removed from roster." << std::endl;
        }
    }
    if (!studentFound) {
        std::cout << "Student " << studentID << " not found.";
    }
}

void Roster::printAll() {
    for (int i = 0; i <= lastIndex; ++i) {
        classRosterArray[i]->print();
    }
}

void Roster::printAverageDaysInCourse(std::string studentID) {
    for (int i = 0; i <= lastIndex; ++i) {
        if (classRosterArray[i] != nullptr) {
            // Get the current student's ID
            std::string currentStudentID = classRosterArray[i]->getStudentID();
            
            // Check if the current student ID is the provided student ID
            if (currentStudentID == studentID) {
                int sum = classRosterArray[i]->getDaysInCourse1() +
                classRosterArray[i]->getDaysInCourse2() +
                classRosterArray[i]->getDaysInCourse3();
                double average = static_cast<double>(sum) / 3; // Cast to double for accurate average
                std::cout << "Student ID: " << studentID << " Average Days in Course: " << average << std::endl;
                return;
            }
        }
    }
}

void Roster::printInvalidEmails() {
    bool found = false;
    for (int i = 0; i <= lastIndex; i++) {
        std::string email = classRosterArray[i]->getEmailAddress();
        if (email.empty()) continue;
        if (email.find('@') == std::string::npos
            || email.find('.') == std::string::npos
            || email.find(' ') != std::string::npos) {
            std::cout << email << '\n';
            found = true;
        }
    }
    if (!found) std::cout << "No invalid emails found.\n";
}

void Roster::printByDegreeProgram(DegreeProgram degreeProgram) {
    for (int i = 0; i <= lastIndex; ++i) {
        if (classRosterArray[i]->getDegreeProgram() == degreeProgram) {
            classRosterArray[i]->print();
        }
    }
}

Roster::~Roster() {
    std::cout << "Clean up on aisle classRosterArray!\n" << std::endl;
    for (int i = 0; i < rosterSize; i++) {
        std::cout << "Freeing up memory..." << i + 1 << std::endl;
        delete classRosterArray[i];
        classRosterArray[i] = nullptr;
    }
}
