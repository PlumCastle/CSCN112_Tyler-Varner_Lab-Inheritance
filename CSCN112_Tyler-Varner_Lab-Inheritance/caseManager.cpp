// Date: 2026-03-20
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				inheritance to include employee info in the
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#include "caseManager.h"
#include <iomanip>

// Constructor (parameterized, with member initialization list)
caseManager::caseManager(int e_id, std::string e_name_first, std::string e_name_last, float e_salary, std::string e_degree)
    : Employee(e_id, e_name_first, e_name_last),
    salary(e_salary),
    degree(e_degree) {
}

// Destructor
caseManager::~caseManager() {}

// Accessors (getters)
float caseManager::getSalary() const { return salary; }
std::string caseManager::getDegree() const { return degree; }

// Mutators (setters)
void caseManager::setSalary(float e_salary) { salary = e_salary; }
void caseManager::setDegree(std::string e_degree) { degree = e_degree; }

// Print function (overrides Employee)
void caseManager::printDetails(std::ostream& output, const int& pad, const bool& is_short) const {
    // Set decimal precision
    output << std::fixed << std::setprecision(2);

    // Dispaly output based on the value of is_short
    if (is_short) { // Short output (name and ID only)
		Employee::printDetails(output, pad); // Call the base class printDetails function
    }
    else { // Full output (all employee details)
        output << std::string(pad, ' ') << std::setw(8) << std::left << getId() << std::setw(20) << std::left << getFirstName() + " " + getLastName() << std::setw(16) << std::left << getSalary() << std::setw(20) << std::left << getDegree() << "\n";
    }
}