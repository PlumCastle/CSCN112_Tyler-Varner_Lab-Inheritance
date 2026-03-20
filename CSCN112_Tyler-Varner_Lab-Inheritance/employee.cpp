// Name: Tyler Varner
// Date: 2026-03-20
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				inheritance to include employee info in the
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#include "employee.h"
#include <iostream>
#include <iomanip>

// Constructor (parameterized)
Employee::Employee(int e_id, std::string e_name_first, std::string e_name_last)
	: id(e_id),
	name_first(e_name_first),
	name_last(e_name_last) {
}

// Destructor
Employee::~Employee() {}

// Accessors (getters)
int         Employee::getId()        const { return id; }
std::string Employee::getFirstName() const { return name_first; }
std::string Employee::getLastName()  const { return name_last; }

// Mutators (setters)
void Employee::setId(int e_id) { id = e_id; }
void Employee::setFirstName(std::string e_name_first) { name_first = e_name_first; }
void Employee::setLastName(std::string e_name_last) { name_last = e_name_last; }

// Print function
void Employee::printDetails(std::ostream& output, const int& pad) const {
	// Display employee details
	output << std::string(pad, ' ') << std::setw(32) << std::left << getFirstName() + " " + getLastName() << std::setw(32) << std::left << getId() << "\n";
}