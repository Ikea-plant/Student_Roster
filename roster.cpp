//
//  roster.cpp
//  PaulBaty-c867-PA-Task
//
//  Created by Paul Baty on 4/1/26.
//

#include "roster.h"
#include <iostream>
#include <string>
#include <iomanip>

Roster::Roster() {
    int i;
    for (i = 0; i < 5; ++i) {
        classRosterArray[i] = nullptr;
    }
}

Roster::~Roster() {
    int i;
    for (i = 0; i < 5; ++i) {
        delete classRosterArray[i];
    }
}


void Roster::add(std::string studentID_, std::string firstName_, std::string lastName_, std::string emailAddress_, int age_, int daysInCourse1_, int daysInCourse2_, int daysInCourse3_, DegreeProgram degree_) {
    if (finalIndex >= 4) {
        return;
    }
    ++finalIndex;
    classRosterArray[finalIndex] = new Student(studentID_, firstName_, lastName_, emailAddress_, age_, daysInCourse1_, daysInCourse2_, daysInCourse3_, degree_);
}

void Roster::remove(std::string studentID_) {
    bool studentFound = false;
    int i;
    for (i = 0; i <= finalIndex; ++i) {
        if (classRosterArray[i] -> GetID() == studentID_) {
            delete classRosterArray[i];
            int j;
            for (j = i; j < finalIndex; ++j) {
                classRosterArray[j] = classRosterArray[j + 1];
            }
            classRosterArray[finalIndex] = nullptr;
            --finalIndex;
            studentFound = true;
            break;
        }
    }
    if (!studentFound) {
        std::cout << "Student with ID " << studentID_ << " was not found." << std::endl;
    }
}

void Roster::printAll() {
    int i;
    for (i = 0; i <= finalIndex; ++i) {
        classRosterArray[i] -> Print();
    }
}

void Roster::printAverageDaysInCourse(std::string studentID_) {
    int i;
    for (i = 0; i <= finalIndex; ++i) {
        if (classRosterArray[i] -> GetID() == studentID_) {
            const int* days = classRosterArray[i] -> GetDaysUntilCompletion();
            double average;
            average = (days[0] + days[1] + days[2]) / 3;
            std::cout << std::fixed << std::setprecision(2);
            std::cout << "Student with ID " << studentID_ << " has an average of " << average << " days until completion for their program." << std::endl;
            return;
        }
    }
    std::cout << "Student with ID " << studentID_ << " was not found." << std::endl;
}

void Roster::printInvalidEmails() {
    int i;
    for (i = 0; i <= finalIndex; ++i) {
        std::string email;
        email = classRosterArray[i] -> GetEmail();
        if ((email.find("@") == std::string::npos) || (email.find(".") == std::string::npos) || (email.find(" ") != std::string::npos)) {
            std::cout << "Invalid email: " << email << std:: endl;
        }
    }
}

void Roster::printByDegreeProgram(DegreeProgram degree_) {
    int i;
    for (i = 0; i <= finalIndex; ++i) {
        if(classRosterArray[i] -> GetDegreeProgram() == degree_) {
            classRosterArray[i] -> Print();
        }
    }
}


