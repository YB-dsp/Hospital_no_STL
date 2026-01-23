#ifndef HOSPITAL_H
#define HOSPITAL_H

#include "Department.h"
#include "Doctor.h"
#include "Nurse.h"
#include "Patient.h"
#include "Employee.h"
#include "Researcher.h"
#include "ResearchCenter.h"
#include "DoctoResearcher.h"
#include "Surgeon.h"
#include "Surgeryvisit.h"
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


    // Research center (must be initialized with the hospital)
    ResearchCenter* researchCenter;
    
	Employee** med_Employees; // array of all medical employees (nurses + doctors), will use dynamic cast to identify type or use methods
    int logicalNumOfEmployees;
    int physicalNumOfEmployees;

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

    void growMedEmployeesIfNeeded();


    void addDoctor(Doctor* doc, Department* department);
	void addSurgeon(Surgeon* surg, Department* department); // specialized add for surgeons

    void addNurse(Nurse* nurse, Department* department);

  
	void addPatient(Patient* p);
	void growPatientsIfNeeded();
    Patient* getPatientById(int id);
	Employee* getEmployeeById(int workId);

	void newVisit(Patient* p, const char* purpose, const Date& arrival, Employee* caretaker, Department* dept);
	void newSurgeryVisit(Patient* p, const char* purpose, const Date& arrival, Employee* caretaker, Department* dept, int roomNum, bool fast);
	void growVisitsIfNeeded();
    bool isSurgery(Patient* p);

	void addResearcher(Researcher* r);
	Researcher* getResearcherById(int workId);

    void addDoctoResearcher(DoctoResearcher* docRes, Department* dept);

	void growResearchersIfNeeded();
	void addArticleToResearcher(Researcher* r, const char* title, Date publisment, const char* mag);
    void DisplayAllemployees();
    void DisplayAllSurgeons();
    void showDepartmentPatients(Department* dept);
    void showResearchers();
    // enabling operand uses:
    //+= Doctor
    void operator+=(Doctor& doc);

    //+= Nurse
    void operator+=(Nurse& nurse);
   
};

#endif // HOSPITAL_H
