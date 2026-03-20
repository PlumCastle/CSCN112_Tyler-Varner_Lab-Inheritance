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

// Define the Nurse class (derived from Employee)
class Nurse : public Employee {
public:
    // Constructor and destructor
    Nurse(int e_id = 0, std::string e_name_first = "", std::string e_name_last = "", float e_wage_hourly = 0.0, std::string e_designation = "");
    ~Nurse();

    // Accessors (getters)
    float       getHourlyWage() const;
    std::string getDesignation() const;

    // Mutators (setters)
    void setHourlyWage(float);
    void setDesignation(std::string);

    // Print function (overrides Employee)
    void printDetails(std::ostream&, const int&, const bool&) const;

private:
    // Class-specific attributes
    float       wage_hourly;
    std::string designation;
};