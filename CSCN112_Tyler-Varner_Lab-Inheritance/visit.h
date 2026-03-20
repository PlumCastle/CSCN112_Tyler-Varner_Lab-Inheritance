// Name: Tyler Varner
// Date: 2026-03-20
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				inheritance to include employee info in the
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#pragma once
#include "service.h"
#include "nurse.h"
#include "aide.h"
#include <string>
#include <vector>

// Define the Visit class
class Visit {
public:
	// Constructor and destructor
	Visit(int v_id = 0, std::string v_date = "");
	~Visit();

	// Accessors (getters)
	int         getVisitId() const;
	std::string getVisitDate() const;
	Nurse       getNurse() const;
	Aide        getAide() const;

	// Mutators (setters)
	void setVisitId(int);
	void setVisitDate(std::string);
	void setNurse(const Nurse&);
	void setAide(const Aide&);

	// Service functions
	void addService(const Service&);

	// Print function
	void printVisit(std::ostream&, const int&, const int&) const;

private:
	// Class attributes
	int 	             visit_id;
	std::string          visit_date;
	Nurse				 visit_nurse;
	Aide				 visit_aide;
	std::vector<Service> services;
};