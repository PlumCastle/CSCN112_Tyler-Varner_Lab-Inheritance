// Date: 2026-03-20
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				inheritance to include employee info in the
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#include "nurse.h"
#include <iomanip>

// Constructor (parameterized, with member initialization list)
Nurse::Nurse(int e_id, std::string e_name_first, std::string e_name_last, float e_wage_hourly, std::string e_designation)
    : Employee(e_id, e_name_first, e_name_last),
    wage_hourly(e_wage_hourly),
    designation(e_designation) {
}

// Destructor
Nurse::~Nurse() {}

// Accessors (getters)
float Nurse::getHourlyWage() const { return wage_hourly; }
std::string Nurse::getDesignation() const { return designation; }

// Mutators (setters)
void Nurse::setHourlyWage(float e_wage_hourly) { wage_hourly = e_wage_hourly; }
void Nurse::setDesignation(std::string e_designation) { designation = e_designation; }

// Print function (overrides Employee)
void Nurse::printDetails(std::ostream& output, const int& pad, const bool& is_short) const {
    // Set decimal precision
    output << std::fixed << std::setprecision(2);

    // Dispaly output based on the value of is_short
    if (is_short) { // Short output (name and ID only)
        Employee::printDetails(output, pad); // Call the base class printDetails function
    }
    else { // Full output (all employee details)
        output << std::string(pad, ' ') << std::setw(8) << std::left << getId() << std::setw(20) << std::left << getFirstName() + " " + getLastName() << std::setw(16) << std::left << getHourlyWage() << std::setw(20) << std::left << getDesignation() << "\n";
    }
}