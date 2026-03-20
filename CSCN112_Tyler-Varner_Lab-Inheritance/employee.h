// Name: Tyler Varner
// Date: 2026-03-20
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				inheritance to include employee info in the
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#pragma once
#include <string>

// Define the Employee class
class Employee {
public:
	// Constructor and destructor
	Employee(int e_id = 0, std::string e_name_first = "", std::string e_name_last = "");
	~Employee();

	// Accessors (getters)
	int         getId() const;
	std::string getFirstName() const;
	std::string getLastName() const;

	// Mutators (setters)
	void setId(int);
	void setFirstName(std::string);
	void setLastName(std::string);

	// Print function
	void printDetails(std::ostream&, const int&) const;

private:
	// Class attributes
	int         id;
	std::string name_first;
	std::string name_last;
};