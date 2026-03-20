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

// Define the Service class
class Service {
public:
	// Constructor and destructor
	Service(int s_id, std::string s_name);
	~Service();

	// Accessors (getters)
	int         getId() const;
	std::string getName() const;

	// Mutators (setters)
	void setId(int);
	void setName(std::string);

private:
	// Class attributes
	int         service_id = 0;
	std::string service_name = "";
};