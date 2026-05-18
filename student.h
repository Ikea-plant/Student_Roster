//
//  student.h
//  PaulBaty-c867-PA-Task
//
//  Created by Paul Baty on 4/1/26.
//

#ifndef STUDENT_H
#define STUDENT_H
#include <string>
#include "degree.h"

class Student {
    
public:
    
    Student(std::string studentID_, std::string firstName_, std::string lastName_, std::string emailAddress_, int age_, int day1, int day2, int day3, DegreeProgram degree_ ); // Declaration of parameterized constructor.
    
    Student(); // Default constructor.
    
    ~Student(); //Destructor.
    
    //Setters
    
    void SetID(std::string studentID_);
    
    void SetFirstName(std::string firstName_);
    
    void SetLastName(std::string lastName_);
    
    void SetEmailAddress(std::string emailAddress_);
    
    void SetAge(int age_);
    
    void SetDaysUntilCompletion(int day1_, int day2_, int day3_);
    
    void SetDegreeProgram(DegreeProgram degree_);
    
    //Getters
    
    std::string GetID() const;
    
    std::string GetFirstName() const;
    
    std::string GetLastName() const;
    
    std::string GetEmail() const;
    
    int GetAge() const;
    
   const int* GetDaysUntilCompletion() const;
    
    DegreeProgram GetDegreeProgram() const;
    
    void Print() const;
    
    
    
    
private:
    std::string studentID;
    std::string firstName;
    std::string lastName;
    std::string emailAddress;
    int age;
    int daysUntilCompletion[3];
    DegreeProgram degree;
    
};

#endif
