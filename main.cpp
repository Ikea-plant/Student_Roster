//
//  main.cpp
//  PaulBaty-c867-PA-Task
//
//  Created by Paul Baty on 4/1/26.
//

#include <iostream>
#include <string>
#include "degree.h"
#include "student.h"
#include "roster.h"
using namespace std;

int main () {
    
    std::cout << "C867 - Scripting and Programming : Applications." << std::endl;
    std::cout << "Programming language used : C++" << std::endl;
    std::cout << "WGU Student ID : 012828952." << std:: endl;
    std::cout << "Name : Paul Baty." << std::endl;
    
    const std::string studentData [] {
        "A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY",
        "A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK",
        "A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE",
        "A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY",
        "A5,Paul,Baty,paulrbaty@gmail.com,23,20,25,30,SOFTWARE"
    };
    
    Roster classRoster;
    
    //Parsing the data and adding each student as a Student object.
    
    int i;
    for (i = 0; i < 5; ++i) {
        std:: string studentID;
        std::string firstName;
        std::string lastName;
        std::string email;
        std::string age;
        std::string day1;
        std::string day2;
        std::string day3;
        std::string degreeString;
        DegreeProgram degreeProgram;
        
        
        unsigned long rightIndex;
        unsigned long leftIndex;
        rightIndex = studentData[i].find(",");
            
        studentID = studentData[i].substr(0, rightIndex);
        leftIndex = rightIndex + 1;
        rightIndex = studentData[i].find(",", leftIndex + 1);
            
        firstName = studentData[i].substr(leftIndex, rightIndex - leftIndex);
        leftIndex = rightIndex + 1;
        rightIndex = studentData[i].find(",", leftIndex + 1);
            
        lastName = studentData[i].substr(leftIndex, rightIndex - leftIndex);
        leftIndex = rightIndex + 1;
        rightIndex = studentData[i].find(",", leftIndex + 1);
        
        email = studentData[i].substr(leftIndex, rightIndex - leftIndex);
        leftIndex = rightIndex + 1;
        rightIndex = studentData[i].find(",", leftIndex + 1);
        
        age = studentData[i].substr(leftIndex, rightIndex - leftIndex);
        leftIndex = rightIndex + 1;
        rightIndex = studentData[i].find(",", leftIndex + 1);
        
        day1 = studentData[i].substr(leftIndex, rightIndex - leftIndex);
        leftIndex = rightIndex + 1;
        rightIndex = studentData[i].find(",", leftIndex + 1);
        
        day2 = studentData[i].substr(leftIndex, rightIndex - leftIndex);
        leftIndex = rightIndex + 1;
        rightIndex = studentData[i].find(",", leftIndex + 1);
        
        day3 = studentData[i].substr(leftIndex, rightIndex - leftIndex);
        leftIndex = rightIndex + 1;
        rightIndex = studentData[i].find(",", leftIndex + 1);
        
        degreeString = studentData[i].substr(leftIndex, rightIndex - leftIndex);
        
        if (degreeString == "SECURITY") {
            degreeProgram = SECURITY;
        }
        else if (degreeString == "NETWORK") {
            degreeProgram = NETWORK;
        }
        
        else if (degreeString == "SOFTWARE") {
            degreeProgram = SOFTWARE;
        }
        else {
            degreeProgram = SOFTWARE;
        }
        
        classRoster.add(studentID, firstName, lastName, email, std::stoi(age), std::stoi(day1), std::stoi(day2), std::stoi(day3), degreeProgram);
        
    }
    
    classRoster.printAll();
    
    classRoster.printInvalidEmails();
    
    // classRosterArray is a private element in the roster class. Each public printAverageDaysInCourse member function call loops through the array to select the correct student ID.
    
    for (i = 0; i < 5; ++i) {
        
        if (i == 0) {
            classRoster.printAverageDaysInCourse("A1");
        }
        
        else if (i == 1) {
            classRoster.printAverageDaysInCourse("A2");
        }
        
        else if (i == 2) {
            classRoster.printAverageDaysInCourse("A3");
        }
        
        else if (i == 3) {
            classRoster.printAverageDaysInCourse("A4");
        }
        
        else if (i == 4) {
            classRoster.printAverageDaysInCourse("A5");
        }
    }
    
    classRoster.printByDegreeProgram(SOFTWARE);
    
    classRoster.remove("A3");
    
    classRoster.printAll();
    
    classRoster.remove("A3");
    
}
