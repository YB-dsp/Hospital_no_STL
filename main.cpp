#pragma warning (disable: 4996)

#include <iostream>
#include "Hospital.h"

using namespace std;

int main()
{
    // Create hospital
    Hospital h("Afeka Medical Center");

    cout << "Hospital created successfully.\n\n";

    // Test hospital name
    cout << "Hospital name: " << h.getHospitalName() << endl;

    // Test research center initialization
    cout << "Research center: "
         << h.getResearchCenter()->getName() << endl << endl;

    // Add departments (more than initial capacity = 2)
    h.addDepartment("Emergency");
    h.addDepartment("Cardiology");
    h.addDepartment("Neurology");

    cout << "Added multiple departments.\n\n";

    // Print hospital full data
    h.print();

    cout << "\nNumber of departments: "
         << h.getDepartmentsCount() << endl;

    
    h.addDepartment("Orthopedics");
    h.addDepartment("Pediatrics");
    h.addDepartment("Oncology");

    cout << "Added multiple departments.\n\n";

    // Print hospital full data
    h.print();

    cout << "\nNumber of departments: "
         << h.getDepartmentsCount() << endl;

    cout << "\nProgram finished successfully.\n";

    return 0;
}
