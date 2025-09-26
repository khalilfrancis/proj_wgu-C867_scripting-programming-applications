//
//  main.cpp
//  C867 - Scripting & Programming, Applications - Khalil Francis
//
//  Created by khalil f. on 9/7/25.
//
#include "roster.h"
#include <iostream>
#include <string>

int main() {
    //The course title, programming language used, WGU student ID, or student name is printed at the top.
    std::cout << "Scripting and Programming - Applications — C867 \n"
                 "Developed in C++ \n"
                 "Written by Khalil Francis (011140404) \n";
    
    std::cout << "\n";

    // A.  Modify the “studentData Table” to include your personal information as the last item.
    std::cout << "ID " " | "
                 "FIRST NAME " " | "
                 "LAST NAME " " | "
                 "EMAIL " " | "
                 "AGE " " | "
                 "AVG. COURSE " " | "
                 "DEGREE " << '\n';
    
    const std::string studentData[] = {
        "A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY",
        "A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK",
        "A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE",
        "A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY",
        "A5,Khalil,Francis,kfra536@wgu.edu,26,10,20,30,SOFTWARE"
    };
    
    const int rosterSize = 5;
    Roster roster;
    
    for (int i = 0; i < rosterSize; i++) {
        roster.parse(studentData[i]);
    }
    
    roster.printAll();
    std::cout << "\n";

    std::cout << "DISPLAY ALL INVALID EMAIL ADDRESSES: " << std::endl;
    roster.printInvalidEmails();
    std::cout << "\n";

    std::cout << "NUMBER OF DAYS TO COMPLETE EACH COURSE:" << std::endl;
    for (int i = 0; i < rosterSize; i++) {
        std::string studentID = studentData[i].substr(0, 2);
        roster.printAverageDaysInCourse(studentID);
    }
    std::cout << "\n";

    std::cout << "DISPLAY STUDENT BY DEGREE PROGRAM" << " - " << degreeProgramStrings[2] << ": " << std::endl;
    roster.printByDegreeProgram(SOFTWARE);
    std::cout << "\n";
    
    std::cout << "REMOVAL OF STUDENTS FROM THE ROSTER BY STUDENT-ID: " << std::endl;
    roster.remove("A3");
    std::cout << "\n";

    roster.printAll();
    std::cout << "\n";
    
    std::cout << "VERIFYING REMOVAL OF STUDENTS FROM THE ROSTER BY STUDENT-ID: " << std::endl;
    roster.remove("A3");
    std::cout << "\n" << std::endl;

    std::cout << "*RING, RING* PAGING MR. DESCTRUCTOR! " << std::endl;
    
    return 0;
};
