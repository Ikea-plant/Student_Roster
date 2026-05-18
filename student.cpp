//
//  student.cpp
//  PaulBaty-c867-PA-Task
//
//  Created by Paul Baty on 4/1/26.
//

#include <iostream>
#include <string>
#include "student.h"

using namespace std;


void Student::SetID(string studentID_) {
    studentID = studentID_;
}

void Student::SetFirstName(string firstName_) {
    firstName = firstName_;
}

void Student::SetLastName(string lastName_) {
    lastName = lastName_;
}

void Student::SetEmailAddress(string emailAddress_) {
    emailAddress = emailAddress_;
}

void Student::SetAge(int age_) {
    age = age_;
}

void Student::SetDaysUntilCompletion(int day1_, int day2_, int day3_) {
    daysUntilCompletion[0] = day1_;
    daysUntilCompletion[1] = day2_;
    daysUntilCompletion[2] = day3_;
}

void Student::SetDegreeProgram(DegreeProgram degree_) {
    degree = degree_;
}


string Student::GetID() const{
    return studentID;
}

string Student::GetFirstName() const{
    return firstName;
}

string Student::GetLastName() const{
    return lastName;
}

string Student::GetEmail() const{
    return emailAddress;
}

int Student::GetAge() const{
    return age;
}

const int* Student::GetDaysUntilCompletion() const{
    return daysUntilCompletion;
}

DegreeProgram Student::GetDegreeProgram() const{
    return degree;
}

//Paramterized Constructor

Student::Student(std::string studentID_, std::string firstName_, std::string lastName_, std::string emailAddress_, int age_, int day1, int day2, int day3, DegreeProgram degree_ ) {
    studentID = studentID_;
    firstName = firstName_;
    lastName = lastName_;
    emailAddress = emailAddress_;
    age = age_;
    daysUntilCompletion[0] = day1;
    daysUntilCompletion[1] = day2;
    daysUntilCompletion[2] = day3;
    degree = degree_;
}


Student::Student() {    //Default Constructor values
    studentID = "-1";
    firstName = "NoNameSet";
    lastName = "NoNameSet";
    emailAddress = "NoEmailSet";
    age = -1;
    daysUntilCompletion[0] = 0;
    daysUntilCompletion[1] = 0;
    daysUntilCompletion[2] = 0;
    degree = SOFTWARE;
}

Student::~Student() {
    
}

void Student::Print() const{    //Print Function
    if (degree == SECURITY) {
        cout << studentID << "\t" << "First Name: " << firstName << "\t" << "Last Name: " <<lastName << "\t" << "Email: " << emailAddress << "\t" << "Age: " << age << "\t" << "daysInCourse: {" << daysUntilCompletion[0] << ", " << daysUntilCompletion[1] << ", " << daysUntilCompletion[2] << "}\t" << "Degree Program: Security" << endl;
    }
    else if (degree == NETWORK) {
        cout << studentID << "\t" << "First Name: " << firstName << "\t" << "Last Name: " <<lastName << "\t" << "Email: " << emailAddress << "\t" << "Age: " << age << "\t" << "daysInCourse: {" << daysUntilCompletion[0] << ", " << daysUntilCompletion[1] << ", " << daysUntilCompletion[2] << "}\t" << "Degree Program: Network" << endl;
    }
    else if (degree == SOFTWARE) {
        cout << studentID << "\t" << "First Name: " << firstName << "\t" << "Last Name: " <<lastName << "\t" << "Email: " << emailAddress << "\t" << "Age: " << age << "\t" << "daysInCourse: {" << daysUntilCompletion[0] << ", " << daysUntilCompletion[1] << ", " << daysUntilCompletion[2] << "}\t" << "Degree Program: Software" << endl;
    }
    else {
        cout << studentID << "\t" << "First Name: " << firstName << "\t" << "Last Name: " <<lastName << "\t" << "Email: " << emailAddress << "\t" << "Age: " << age << "\t" << "daysInCourse: {" << daysUntilCompletion[0] << ", " << daysUntilCompletion[1] << ", " << daysUntilCompletion[2] << "}\t" << "Degree Program: ProgramNotSet" << endl;
    }
}
