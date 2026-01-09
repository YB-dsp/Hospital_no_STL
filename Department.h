#ifndef __DEPARTMENT_H
#define __DEPARTMENT_H

#include <iostream>

class Nurse;        //Forward declarations.
class Doctor;

class Department
{
public:
    Department(const char* n);
    ~Department();
    
    void addDoctor(Doctor* theDoc);
    void addNurse(Nurse* theNurse);
    void removeDoctor(Doctor* theDoc);
    void removeNurse(Nurse* theNurse);

    int doctorExists(Doctor* theDoc); //Returns the index of the doctor in the dorctors array, and if doesnt exist returns -1.
    int nurseExists(Nurse* theNurse);

    const char* getName() const;
    const Department& operator+=(Doctor& doctor);
    const Department& operator+=(Nurse& nurse);

private:

	    // disable copy
    Department(const Department&) = delete;
    Department& operator=(const Department&) = delete;

    void growDoctorsIfNeeded();
    void growNursesIfNeeded();

    Doctor** doctors;
    Nurse** nurses;
    int logicalNumOfDocs;
    int physicalNumOfDocs;
    int logicalNumOfNurses;
    int physicalNumOfNurses;

    char* name;
};

#endif // __DEPARTMENT_H
