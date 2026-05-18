//
//  roster.h
//  PaulBaty-c867-PA-Task
//
//  Created by Paul Baty on 4/1/26.
//
#ifndef ROSTER_H
#define ROSTER_H

#include <string>
#include "student.h"
#include "degree.h"

class Roster {
    
public:
    Roster(); // Constructor
    
    ~Roster(); //Destructor
    
    void add(std::string studentID_, std::string firstName_, std::string lastName_, std::string emailAddress_, int age_, int daysInCourse1_, int daysInCourse2_, int daysInCourse3_, DegreeProgram degree_);
    
    void remove(std::string studentID_);
    
    void printAll();
    
    void printAverageDaysInCourse(std::string studentID_);
    
    void printInvalidEmails();
    
    void printByDegreeProgram(DegreeProgram degree_);
    
private:
    Student* classRosterArray[5]; // Vectors are safer but will use array to match the variable name.
    int finalIndex = -1;
    
};

#endif
