#ifndef HOSPITAL_H
#define HOSPITAL_H

#include "Department.h"
#include "Doctor.h"
#include "Nurse.h"
#include "Patient.h"
#include "Employee.h"
#include "Researcher.h"
#include "ResearchCenter.h"
#include <string>
#include <iostream>

using namespace std;

class Hospital
{
private:
    char* name;

    // Unlimited departments (dynamic array that doubles)
    Department** departments;
    int physicalNumOfDepartments;
    int logicalNumOfDepartments;
    int physicalNumOfDoctors;
    int logicalNumOfDoctors;
    int physicalNumOfNurses;
    int logicalNumOfNurses;

    // Research center (must be initialized with the hospital)
    ResearchCenter* researchCenter;
    
	Doctor** doctors;  // arrays of COPIES of all hospital staff and patients
	Nurse** nurses;      // we must implement methods to add to these arrays.
	Patient** patients;
	int logicalNumOfPatients;
	int physicalNumOfPatients;
	Visit** visits;
	int logicalNumOfVisits;
	int physicalNumOfVisits;
    Researcher** researchers;
    int logicalNumOfResearchers;
	int physicalNumOfResearchers;

    // copy constructor and assignment operator are disabled
    Hospital(const Hospital&) = delete;
    Hospital& operator=(const Hospital&) = delete;

    void growDepartmentsIfNeeded();

public:
    // Constructor
    Hospital(const string& name);

    // Destructor
    ~Hospital();

    // Getter
    const char* getHospitalName() const;
    const ResearchCenter* getResearchCenter() const;

    int getDepartmentsCount() const;
	Department* getDepartmentByName(const char* name) const;

    // Setter
    void setHospitalName(const string& name);

    // Add unlimited departments
    bool addDepartment(const char* departmentName);

    // Optional: print helper
    void print() const;

    void growNursesIfNeeded();

    void growDoctorsIfNeeded();

    void addDoctor(Doctor* doc, Department* department);

    void addNurse(Nurse* nurse, Department* department);

  
	void addPatient(Patient* p);
	void growPatientsIfNeeded();
    Patient* getPatientById(int id);
	Employee* getEmployeeById(int workId);

	void newVisit(Patient* p, const char* purpose, const Date& arrival, Employee* caretaker, Department* dept);
	void growVisitsIfNeeded();

	void addResearcher(Researcher* r);
	Researcher* getResearcherById(int id);
	void growResearchersIfNeeded();
	void addArticleToResearcher(Researcher* r, const char* title, Date publisment, const char* mag);
    void DisplayAllemployees();
    void showDepartmentPatients(Department* dept);
    void showResearchers();
    // enabling operand uses:
    //+= Doctor
    void operator+=(Doctor& doc);

    //+= Nurse
    void operator+=(Nurse& nurse);
   
};

#endif // HOSPITAL_H
