/*=================================================================================================*/
/*=================================================================================================*/
/*=====|/^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\|======*/
/*=====||                        OOP PROJECT - HOSPITAL DATABASE                           ||======*/
/*=====||           Authors: Yaniv Blau - 207106121 , Eldar Saltoun - 207437351            ||======*/
/*=====||                                                                                  ||======*/
/*=====|\__________________________________________________________________________________/|======*/
/*=================================================================================================*/
/*=================================================================================================*/

#include "Hospital.h"
#include <iostream>

using namespace std;

// Forward declaration for the hard-coded data function
void initHardCodedData(Hospital& h);

int main()
{
    // Initialize the Hospital
    Hospital h("Tel Aviv Medical Center");

    // --- STEP 1: Hard-Coded Data (Pre-loading the system) ---
    initHardCodedData(h);

    bool running = true;
    int choice;
    char buffer[256]; // Buffer for text inputs

    // --- STEP 2: Interactive Menu ---
    while (running)
    {
        cout << "\n======================================\n";
        cout << "   HOSPITAL MANAGEMENT SYSTEM \n";
        cout << "======================================\n";
        cout << "1.  Add Department\n";
        cout << "2.  Add Nurse\n";
        cout << "3.  Add Doctor\n";
        cout << "4.  Add Visit (Check Patient -> Add Visit)\n";
        cout << "5.  Add Researcher\n";
        cout << "6.  Add Article to Researcher\n";
        cout << "7.  Show Patients in Department\n";
        cout << "8.  Show All Medical Staff\n";
        cout << "9.  Show All Researchers\n";
        cout << "10. Search Patient by ID\n";
        cout << "11. Show Researchers in Research Center\n";
		cout << "12. Test << operator\n";
        cout << "13. Exit\n";
        cout << "Select option: ";
        cin >> choice;
        cin.ignore(); // Clean buffer

        switch (choice)
        {
        case 1: // Add Department
        {
            cout << "Enter Department Name: ";
            cin.getline(buffer, 255);
            h.addDepartment(buffer);
            break;
        }
        case 2: // Add Nurse
        {
            // You need to gather Nurse details here. 
            // Assuming Nurse ctor: Nurse(name, id, yearsExp, ...)
            cout << "Enter Name: "; cin.getline(buffer, 255);
            int id, exp;
            cout << "Enter ID: ";
            cin >> id;
            int gen;
            cout << "Enter 0 for male, 1 for female: ";
            cin >> gen;
            cin.ignore();
            cout << "Enter Years of Experience: ";
            cin >> exp;
            cin.ignore();

            cout << "Enter Department Name to assign: ";
            char deptName[100];
            cin.getline(deptName, 99);

            Department* dept = h.getDepartmentByName(deptName); // Needs to exist in Hospital
            if (dept) {
                // Creating new Nurse on heap (Hospital takes ownership via copy)
                // Note: Add other necessary args for Person/Employee constructors
                Nurse* n = new Nurse(buffer, Date(1, (Date::eMonth)1, 1990), id, (Person::eGender)gen, exp);
                h.addNurse(n, dept);
				cout << "Nurse added successfully.\n";
                delete n; // Clean up the temp object (Hospital made a copy)
            }
            else {
                cout << "Department not found! Action falied!\n";
            }
            break;
        }
        case 3: // Add Doctor
        {
            cout << "Enter Name: "; cin.getline(buffer, 20);
            int id;
            cout << "Enter ID: "; cin >> id;
            cin.ignore();
			int gen;
            cout << "Enter 0 for male, 1 for female: ";
            cin >> gen;
            cin.ignore();
            cout << "Enter Specialty: ";
            char spec[100]; 
            cin.getline(spec, 20);

            cout << "Enter Department Name to assign: ";
            char deptName[100];
            cin.getline(deptName, 99);

            Department* dept = h.getDepartmentByName(deptName);  // We need to add logic that check if department exists
            if (dept) {
                Doctor* d = new Doctor(buffer, Date(1, (Date::eMonth)1, 1980), id, (Person::eGender)gen, spec);
                h.addDoctor(d, dept);
                delete d;
            }
            else {
                cout << "Department not found!, action falied\n";
            }
            break;
        }
        case 4: // Add Visit (The Complex Logic)
        {
            int pID;
            cout << "Enter Patient ID: ";
            cin >> pID;
            cin.ignore();

            // 1. Check if patient exists
            Patient* p = h.getPatientById(pID);

            // 2. If NOT exists, create them
            if (p == nullptr) {
                cout << "Patient not found. Registering new patient...\n";
                cout << "Enter Name: "; 
                cin.getline(buffer, 255);
                int gen;
                cout << "Enter 0 for male, 1 for female: ";
                cin >> gen;
                cin.ignore();
                cout << "Enter Department Name to assign: ";
                char deptName[100]; 
                cin.getline(deptName, 99);
                Department* dept = h.getDepartmentByName(deptName);  // We need to add logic that check if department exists
                if (!dept) {
                    cout << "Department not found!, action falied\n";
                    break;
                }

                // Create temp patient
                Patient* newP = new Patient(buffer, Date(1, (Date::eMonth)1, 2000), pID, (Person::eGender)gen, dept);
                h.addPatient(newP);
                delete newP; // Hospital made a copy

                // Now retrieve the copy stored in Hospital
                p = h.getPatientById(pID);
            }

            // 3. Add the Visit
            cout << "-- Adding Visit Details --\n";
            cout << "Purpose of Visit: "; cin.getline(buffer, 255);
            cout << "Target Department: ";
            char deptName[100]; 
            cin.getline(deptName, 99);
            Department* dept = h.getDepartmentByName(deptName);
			cout << "Enter Caretaker WorkID: ";
			int caretakerId;
            cin >> caretakerId;
			cin.ignore();
            Employee* caretaker = h.getEmployeeById(caretakerId); 

            if (dept != p->getAssignedDepartment())
            {
                    cout << "Warning: Patient is not assigned to this department. Changing assigned department.\n";
                    p->changeAssignedDepartment(dept);
            }
			if (caretaker == nullptr)
            {
                cout << "Caretaker with WorkID " << caretakerId << " not found. Action failed.\n";
                break;
            }
            h.newVisit(p, buffer, Date(9, (Date::eMonth)1, 2026), caretaker, dept);
            cout << "Visit added successfully.\n";
            
            break;
        }
        case 5: // Add Researcher
        {
            cout << "Enter Name: "; cin.getline(buffer, 255);
            int id; cout << "Enter ID: "; 
            cin >> id;
            cin.ignore();
			int gen; 
            cout << "Enter 0 for male, 1 for female: ";
			cin >> gen;
			cin.ignore();

            Researcher* r = new Researcher(buffer, Date(1, (Date::eMonth)1, 1985), id, (Person::eGender)gen);
            h.addResearcher(r);
            delete r;
            break;
        }
        case 6: // Add Article
        {
            int rId;
            cout << "Enter Researcher ID: ";
            cin >> rId;
            cin.ignore(); // Clear newline from buffer

            // 1. Find the Researcher pointer first
            Researcher* r = h.getResearcherById(rId);

            if (r != nullptr)
            {
                cout << "Article Title: ";
                cin.getline(buffer, 255);

                cout << "Magazine Name: ";
                char mag[100];
                cin.getline(mag, 99);

                int d, m, y;
                cout << "Enter Publication Date (Day Month Year): ";
                cin >> d >> m >> y;
                cin.ignore();

                // 2. Call the function directly with the pointer and data
                h.addArticleToResearcher(r, buffer, Date(d, (Date::eMonth)m, y), mag);
                cout << "Article added successfully.\n";
            }
            else
            {
                cout << "Error: Researcher with ID " << rId << " not found.\n";
            }
            break;
        }
        case 7: // Show Patients in Dept
        {
            cout << "Enter Department Name: ";
            cin.getline(buffer, 255);
            Department* d = h.getDepartmentByName(buffer);
            if (d)
             {
              
                h.showDepartmentPatients(d);
             }
            else {
                cout << "Department not found!\n";
            }
            break;
        }
        case 8: // Show Medical Staff
            h.DisplayAllemployees();
            break;

        case 9: 
             h.showResearchers(); 
            break;

        case 10: // Search Patient
        {
            int id; cout << "Enter ID: "; cin >> id;
            Patient* p = h.getPatientById(id);
            if (p) {
                // p->show();
                cout << "Patient found: " << p->getName() << endl; // Assuming getName exists
            }
            else {
                cout << "Patient not found.\n";
            }
            break;
        }
        case 11: // Show Researchers in Research Center
            h.showResearchers();
            break;
		case 12: // Ostream Operator Test
        {
            // Create dummy objects
            Date d(17, (Date::eMonth)8, 2025);
            Article art("AI Research", d, "Tech Weekly");
            Doctor doc("Dr. Who", Date(1, (Date::eMonth)1, 1980), 111, (Person::eGender)0, "none");



            // Test the operator
            cout << "Testing Date output: " << d << endl;
            cout << "Testing Article output: " << art << endl;
			cout << "Testing Employee output: " << doc << endl;


            break;
        }

        case 13: // Exit
            running = false;
            cout << "Goodbye!\n";
            break;
        default:
            cout << "Invalid option.\n";
        }
    }

    return 0;
}

// --- Hard Coded Data Initialization ---
void initHardCodedData(Hospital& h)
{
    // 1. Departments
    h.addDepartment("Cardiology");
    h.addDepartment("Neurology");

    Department* cardio = h.getDepartmentByName("Cardiology");
    Department* neuro = h.getDepartmentByName("Neurology");

    // 2. Doctors (Standard Add)
    Doctor* d1 = new Doctor("Dr House", Date(15, (Date::eMonth)5, 1959), 101, (Person::eGender)0, "Diagnostics");
    h.addDoctor(d1, cardio);
    delete d1;

    Doctor* d2 = new Doctor("Dr. Strange", Date(11, (Date::eMonth)11, 1976), 102, (Person::eGender)0, "Surgery");
    h.addDoctor(d2, neuro);
    delete d2;

    // --- TEST 1: Hospital += Doctor ---
    Doctor* d3 = new Doctor("Dr. HospitalOp", Date(1, (Date::eMonth)1, 1980), 103, (Person::eGender)0, "General");
    h += *d3; 
    delete d3; 

    // --- TEST 2: Department += Doctor (NEW!) ---
    // 1. Create doctor
    Doctor* d4 = new Doctor("Dr. DeptOp", Date(5, (Date::eMonth)5, 1985), 104, (Person::eGender)0, "Neurosurgeon");
    
    // 2. Use operator to assign to Cardiology
    if (cardio) {
        *cardio += d4; 
    }
    
    // 3. Add to hospital so they appear in lists
    h += *d4; 
    delete d4;
    // ------------------------------------------

    // 3. Nurses (Standard Add)
    Nurse* n1 = new Nurse("Nurse Joy", Date(1, (Date::eMonth)4, 1990), 201, (Person::eGender)1, 5);
    h.addNurse(n1, cardio);
    delete n1; 

    // --- TEST 3: Hospital += Nurse ---
    Nurse* n2 = new Nurse("Nurse HospitalOp", Date(5, (Date::eMonth)5, 1995), 202, (Person::eGender)1, 10);
    h += *n2; 
    delete n2;

    // --- TEST 4: Department += Nurse (NEW!) ---
    Nurse* n3 = new Nurse("Nurse DeptOp", Date(10, (Date::eMonth)10, 1998), 203, (Person::eGender)1, 2);
    if (cardio) {
        *cardio += n3;
    }
    h += *n3;
    delete n3;
    // ------------------------------------------

    // 4. Researchers
    Researcher* r1 = new Researcher("Prof. Oak", Date(1, (Date::eMonth)1, 1950), 301, (Person::eGender)1);
    h.addResearcher(r1);
    

    Researcher* r2 = new Researcher("Prof. Elm", Date(2, (Date::eMonth)2, 1960), 302, (Person::eGender)0);
    h.addResearcher(r2);
   
    // 5. Articles & Comparison
    Researcher* oak = h.getResearcherById(r1->getWorkId()); // uses workId
    Researcher* elm = h.getResearcherById(r2->getWorkId()); // uses workId
    delete r1;
    delete r2;  

    if (oak && elm) {
        h.addArticleToResearcher(oak, "Effects of Pokemon on Health", Date(10, (Date::eMonth)10, 2025), "Science Today");
        h.addArticleToResearcher(elm, "Evolutionary Stones", Date(1, (Date::eMonth)1, 2024), "Nature");
        h.addArticleToResearcher(elm, "Breeding Mechanics", Date(5, (Date::eMonth)3, 2024), "PokeScience");

        cout << "\n======================================" << endl;
        cout << "TESTING > OPERATOR (Researcher Comparison)" << endl;
        cout << "Prof. Elm Articles: " << elm->getArticlesCount() << endl; 
        cout << "Prof. Oak Articles: " << oak->getArticlesCount() << endl;
        
        if (*elm > *oak) {
            cout << "Result: Success! Prof. Elm > Prof. Oak" << endl;
        } else {
            cout << "Result: Failure! Logic is incorrect." << endl;
        }
        cout << "======================================\n" << endl;
    }

    // 6. Patients & Visits
    Patient* p1 = new Patient("Ash Ketchum", Date(22, (Date::eMonth)5, 1987), 999, (Person::eGender)0, cardio);
    h.addPatient(p1);
    delete p1; 

    Patient* storedP1 = h.getPatientById(999);
    if (storedP1 && cardio) {
        h.newVisit(storedP1, "Chest Pain", Date(9, (Date::eMonth)1, 2026), nullptr, cardio);
    }
}