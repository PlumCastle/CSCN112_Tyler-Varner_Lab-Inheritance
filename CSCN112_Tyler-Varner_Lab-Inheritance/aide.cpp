// Date: 2026-03-20
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				inheritance to include employee info in the
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#include "aide.h"
#include <iomanip>

// Constructor (parameterized, with member initialization list)
Aide::Aide(int e_id, std::string e_name_first, std::string e_name_last, float e_wage_hourly, std::string e_certification)
    : Employee(e_id, e_name_first, e_name_last),
    wage_hourly(e_wage_hourly),
    certification(e_certification) {
}

// Destructor
Aide::~Aide() {}

// Accessors (getters)
float Aide::getHourlyWage() const { return wage_hourly; }
std::string Aide::getCertification() const { return certification; }

// Mutators (setters)
void Aide::setHourlyWage(float e_wage_hourly) { wage_hourly = e_wage_hourly; }
void Aide::setCertification(std::string e_certification) { certification = e_certification; }

// Print function (overrides Employee)
void Aide::printDetails(std::ostream& output, const int& pad, const bool& is_short) const {
	// Set decimal precision
	output << std::fixed << std::setprecision(2);

	// Dispaly output based on the value of is_short
    if (is_short) { // Short output (name and ID only)
        Employee::printDetails(output, pad); // Call the base class printDetails function
    }
    else { // Full output (all employee details)
        output << std::string(pad, ' ') << std::setw(8) << std::left << getId() << std::setw(20) << std::left << getFirstName() + " " + getLastName() << std::setw(16) << std::left << getHourlyWage() << std::setw(20) << std::left << getCertification() << "\n";
	}
}