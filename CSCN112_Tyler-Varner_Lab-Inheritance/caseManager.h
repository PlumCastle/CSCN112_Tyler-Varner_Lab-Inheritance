// Date: 2026-03-20
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				inheritance to include employee info in the
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#pragma once
#include "employee.h"
#include <iostream>
#include <string>

// Define the caseManager class (derived from Employee)
class caseManager : public Employee {
public:
    // Constructor and destructor
    caseManager(int e_id = 0, std::string e_name_first = "", std::string e_name_last = "", float e_salary = 0.0, std::string e_degree = "");
    ~caseManager();

    // Accessors (getters)
    float       getSalary() const;
    std::string getDegree() const;

    // Mutators (setters)
    void setSalary(float);
    void setDegree(std::string);

    // Print function (overrides Employee)
    void printDetails(std::ostream&, const int&, const bool&) const;

private:
    // Class-specific attributes
    float       salary;
    std::string degree;
};