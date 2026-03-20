// Name: Tyler Varner
// Date: 2026-03-20
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				inheritance to include employee info in the
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#include "visit.h"
#include <iomanip>

// Constructor (parameterized)
Visit::Visit(int v_id, std::string v_date)
	: visit_id(v_id),
	visit_date(v_date) {
}

// Destructor
Visit::~Visit() {}

// Accessors (getters)
int         Visit::getVisitId() const { return visit_id; }
std::string Visit::getVisitDate() const { return visit_date; }
Nurse       Visit::getNurse() const { return visit_nurse; }
Aide        Visit::getAide() const { return visit_aide; }

// Mutators (setters)
void Visit::setVisitId(int v_id) { visit_id = v_id; }
void Visit::setVisitDate(std::string v_date) { visit_date = v_date; }
void Visit::setNurse(const Nurse& v_nurse) { visit_nurse = v_nurse; }
void Visit::setAide(const Aide& v_aide) { visit_aide = v_aide; }

// Service functions
void Visit::addService(const Service& service) {
	services.push_back(service);
}

// Print function
void Visit::printVisit(std::ostream& output, const int& pad, const int& half) const {
    // Declare local variable(s) and set decimal precision
    int         quarter = half / 2;
    bool        first = true;
    std::string PADDING = std::string(pad, ' ');
    output << std::fixed << std::setprecision(2);

    // Display breaker line
    output << "\n" << PADDING << std::string(half * 2, '-');

    // Print visit info
    output << "\n" << PADDING << std::setw(quarter) << std::left << "Visit ID:"
        << std::setw(quarter) << std::left << visit_id
        << std::setw(quarter) << std::left << "Visit Date:"
        << std::setw(quarter) << std::left << visit_date;

    // Print Nurse and Aide details (if they exist)
    if (visit_nurse.getId() != 0) { output << "\n" << PADDING << std::setw(quarter) << std::left << "Nurse:" << std::setw(quarter) << std::left << visit_nurse.getFirstName() + " " + visit_nurse.getLastName(); }
    if (visit_aide.getId() != 0) { output << "\n" << PADDING << std::setw(quarter) << std::left << "Aide:" << std::setw(quarter) << std::left << visit_aide.getFirstName() + " " + visit_aide.getLastName(); }

    // Print Services
    for (const auto& service : services) {
        if (first) {
            output << "\n\n" << PADDING << std::setw(half) << "Services provided:";
            first = false;
        }
        else {
            output << "\n" << PADDING << std::setw(half) << std::string(half, ' ');
        }
        output << std::setw(half) << std::left << service.getName();
    }
    output << "\n";
}