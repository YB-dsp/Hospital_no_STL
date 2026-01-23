#pragma warning (disable: 4996)
#include "Hospital.h"
#include <cstring>

// Helper: double the array when full
void Hospital::growDepartmentsIfNeeded()
{
    if (logicalNumOfDepartments < physicalNumOfDepartments)
        return;

    physicalNumOfDepartments *= 2;

    Department** temp = new Department*[physicalNumOfDepartments];
    for (int i = 0; i < logicalNumOfDepartments; ++i)
        temp[i] = departments[i];

    delete[] departments;
    departments = temp;
}

// Constructor
Hospital::Hospital(const string& name)
{
    // Hospital name
    this->name = new char[name.length() + 1];
    strcpy(this->name, name.c_str());

    // Departments dynamic array init
    logicalNumOfDepartments = 0;
    physicalNumOfDepartments = 2;
    departments = new Department*[physicalNumOfDepartments];

    logicalNumOfEmployees = 0;
    physicalNumOfEmployees = 2;
    med_Employees = new Employee*[physicalNumOfEmployees];

	logicalNumOfPatients = 0;
	physicalNumOfPatients = 2;
	patients = new Patient * [physicalNumOfPatients];
	logicalNumOfVisits = 0;
	physicalNumOfVisits = 2;
	visits = new Visit * [physicalNumOfVisits];
	logicalNumOfResearchers = 0;
	physicalNumOfResearchers = 2;
	researchers = new Researcher * [physicalNumOfResearchers];

    // Research center must be initialized during Hospital init
    // (Using hospital name + " Research Center")
    string rcName = name + " Research Center";
    researchCenter = new ResearchCenter(rcName.c_str());
}

// Destructor
Hospital::~Hospital()
{
    delete[] name;

    // delete all departments we created
    for (int i = 0; i < logicalNumOfDepartments; ++i)
        delete departments[i];

    delete[] departments;

    // delete research center
    delete researchCenter;
}

// Getter
const char* Hospital::getHospitalName() const
{
    return name;
}

const ResearchCenter* Hospital::getResearchCenter() const
{
    return researchCenter;
}

int Hospital::getDepartmentsCount() const
{
    return logicalNumOfDepartments;
}

Department* Hospital::getDepartmentByName(const char* name) const
{
    for (int i = 0; i < logicalNumOfDepartments; ++i)
    {
        if (strcmp(departments[i]->getName(), name) == 0)
            return departments[i];
	}
    return nullptr;
}

// Setter
void Hospital::setHospitalName(const string& name)
{
    delete[] this->name;
    this->name = new char[name.length() + 1];
    strcpy(this->name, name.c_str());
}

// Add unlimited departments (doubling logic)
bool Hospital::addDepartment(const char* departmentName)
{
    if (departmentName == nullptr || departmentName[0] == '\0')
        return false;

    growDepartmentsIfNeeded();

    departments[logicalNumOfDepartments] = new Department(departmentName);
    logicalNumOfDepartments++;
    return true;
}

// Optional: print helper
void Hospital::print() const
{
    cout << "Hospital: " << name << endl;

    if (researchCenter)
        cout << "Research Center: " << researchCenter->getName() << endl;

    cout << "Departments (" << logicalNumOfDepartments << "):" << endl;
    for (int i = 0; i < logicalNumOfDepartments; ++i)
        cout << " - " << departments[i]->getName() << endl;
}


void Hospital::growMedEmployeesIfNeeded()
{
    if (logicalNumOfEmployees < physicalNumOfEmployees)
        return;

    physicalNumOfEmployees *= 2;

    Employee** temp = new Employee * [physicalNumOfEmployees];
    for (int i = 0; i < logicalNumOfEmployees; ++i)
        temp[i] = med_Employees[i];
    delete[] med_Employees;
    med_Employees = temp;
}


void Hospital:: addDoctor(Doctor* doc, Department* department) 
{
    growMedEmployeesIfNeeded();
    med_Employees[logicalNumOfEmployees] = new Doctor(*doc); // Create a copy of the doctor
    logicalNumOfEmployees++;
    if (department != nullptr && dynamic_cast<Doctor*>(med_Employees[logicalNumOfEmployees - 1]))
        *department += dynamic_cast<Doctor*>(med_Employees[logicalNumOfEmployees - 1]);
        
    
}

void Hospital::addSurgeon(Surgeon* surg, Department* department)
{
    growMedEmployeesIfNeeded();
    med_Employees[logicalNumOfEmployees] = new Surgeon(*surg); // Create a copy of the doctor
    logicalNumOfEmployees++;
    if (department != nullptr && dynamic_cast<Surgeon*>(med_Employees[logicalNumOfEmployees - 1]))
        *department += dynamic_cast<Surgeon*>(med_Employees[logicalNumOfEmployees - 1]);
}


    void Hospital:: addNurse(Nurse* nurse, Department* department) 
{
    growMedEmployeesIfNeeded();
    med_Employees[logicalNumOfEmployees] = new Nurse(*nurse); // Create a copy of the nurse
    logicalNumOfEmployees++;
    if (department != nullptr && dynamic_cast<Nurse*>(med_Employees[logicalNumOfEmployees - 1]))
        *department += dynamic_cast<Nurse*>(med_Employees[logicalNumOfEmployees - 1]);
}

void Hospital::DisplayAllemployees()
{
     cout << "Doctors in Hospital:" << endl;
     const char* gender[2] = { "male", "female" };
     for (int i = 0; i < logicalNumOfEmployees; ++i) {
         Doctor* temp = dynamic_cast<Doctor*>(med_Employees[i]);
         if (temp)
         {

             cout << " - " << (temp)->getName() << ", Work ID: " << temp->getWorkId() << ", Gender: " <<
                 gender[temp->getGender()] << ", Speciality: " << dynamic_cast<Doctor*>(temp)->getSpeciality() << ", Department: ";
             if (temp->getDepartment())
                 cout << temp->getDepartment()->getName() << endl;
             else
                 cout << " None." << endl;
         }
     }
     cout << "Nurses in Hospital:" << endl;
     for (int i = 0; i < logicalNumOfEmployees; ++i) {
         Nurse* temp = dynamic_cast<Nurse*>(med_Employees[i]);
         if (temp)
         {
             cout << " - " << temp->getName() << ", Work ID: " << temp->getWorkId() << ", Gender: " <<
                 gender[temp->getGender()] << ", Experience: " << temp->getExperienceYears() << " years, Department: ";
             if (temp->getDepartment())
                 cout << temp->getDepartment()->getName() << endl;
             else
                 cout << " None." << endl;
         }
     }

}
void Hospital::DisplayAllSurgeons()
{
    cout << "Surgeons in Hospital:" << endl;
    const char* gender[2] = { "male", "female" };
    for (int i = 0; i < logicalNumOfEmployees; ++i) {
        Surgeon* temp = dynamic_cast<Surgeon*>(med_Employees[i]);
        if (temp)
        {
            cout << " - " << (temp)->getName() << ", Work ID: " << temp->getWorkId() << ", Gender: " <<
                gender[temp->getGender()] << ", Speciality: " << dynamic_cast<Doctor*>(temp)->getSpeciality() << " Number of Surguries: "<< temp->getNumOfSurgeries() << ", Department: ";
            if (temp->getDepartment())
                cout << temp->getDepartment()->getName() << endl;
            else
                cout << " None." << endl;
        }
    }
}
void Hospital::addPatient(Patient* p)
{
	growPatientsIfNeeded();
	patients[logicalNumOfPatients] = new Patient(*p);
	logicalNumOfPatients++;
}

void Hospital::growPatientsIfNeeded()
{
	if (logicalNumOfPatients == physicalNumOfPatients)
    {
        physicalNumOfPatients *= 2;
        Patient** temp = new Patient * [physicalNumOfPatients];
        for (int i = 0; i < logicalNumOfPatients; i++)
        {
            temp[i] = patients[i];
        }
        delete[] patients;
        patients = temp;
    }
}

Patient* Hospital::getPatientById(int id)
{
	for (int i = 0; i < logicalNumOfPatients; i++)
    {
        if(patients[i]->getId() == id)
        {
            return patients[i];
        }
    }
	return nullptr;
}

Employee* Hospital::getEmployeeById(int workId)
{
    for (int i = 0; i < logicalNumOfEmployees; i++)
    {
        if (med_Employees[i]->getWorkId() == workId)
        {
            return med_Employees[i];
        }
    }
    for(int i = 0; i < logicalNumOfEmployees; i++)
    {
        if (med_Employees[i]->getWorkId() == workId)
        {
            return med_Employees[i];
        }
	}
    return nullptr;
}

void Hospital::newVisit(Patient* p,const char* purpose, const Date& arrival, Employee* caretaker, Department* dept)
{
	growVisitsIfNeeded();
	visits[logicalNumOfVisits] = p->createVisit(purpose, arrival, caretaker, dept);
}

void Hospital::newSurgeryVisit(Patient* p, const char* purpose, const Date& arrival, Employee* caretaker, Department* dept, int roomNum, bool fast)
{
    growVisitsIfNeeded();
    visits[logicalNumOfVisits] = p->createSurgeryVisit(purpose, arrival, caretaker, dept, roomNum, fast);
}

void Hospital::growVisitsIfNeeded()
{
    if (logicalNumOfVisits == physicalNumOfVisits)
    {
        physicalNumOfVisits *= 2;
        Visit** temp = new Visit * [physicalNumOfVisits];
        for (int i = 0; i < logicalNumOfVisits; i++)
        {
            temp[i] = visits[i];
        }
        delete[] visits;
        visits = temp;
	}
}

bool Hospital::isSurgery(Patient* p)
{
	Surgeryvisit* temp = dynamic_cast<Surgeryvisit*>(p->getLastVisit()) ;
    if (temp!=nullptr)
    {
        return true;
	}
    return false;
}

void Hospital::addResearcher(Researcher* r)
{
	growResearchersIfNeeded();
	researchers[logicalNumOfResearchers] = new Researcher(*r);
	logicalNumOfResearchers++;
}


void Hospital::addDoctoResearcher(DoctoResearcher* DocRes, Department* dept)  
{
    addDoctor(dynamic_cast<Doctor*>(DocRes), dept);
    addResearcher(dynamic_cast<Researcher*>(DocRes));
}

Researcher* Hospital::getResearcherById(int workId)
{
    for (int i = 0; i < logicalNumOfResearchers; i++)
    {
        if(researchers[i]->getWorkId() == workId)
        {
            return researchers[i];
        }
	}
    return nullptr;
}

void Hospital::growResearchersIfNeeded()
{
    if (logicalNumOfResearchers == physicalNumOfResearchers)
    {
        physicalNumOfResearchers *= 2;
        Researcher** temp = new Researcher * [physicalNumOfResearchers];
        for (int i = 0; i < logicalNumOfResearchers; i++)
        {
            temp[i] = researchers[i];
        }
        delete[] researchers;
		researchers = temp;
    }
}

void Hospital::addArticleToResearcher(Researcher* r, const char* title, Date publisment, const char* mag)
{
	r->addArticle(title, publisment, mag);
}



void Hospital::showDepartmentPatients(Department* dept)
{
   bool empty = true;
   for (int i = 0; i < logicalNumOfPatients; i++)
    {
       
        if (patients[i]->getAssignedDepartment() == dept)
        {
            cout << "Patient ID: " << patients[i]->getId() << ", Name: " << patients[i]->getName() << endl;
            empty = false;
        }   
    }
    if (empty == true)
        {
            cout<<"Department has no patients assigned."<<endl;
        }
}


void Hospital::showResearchers()
{
    cout << "Researchers in Hospital:" << endl;
    for (int i = 0; i < logicalNumOfResearchers; ++i) {
        cout << " - " << researchers[i]->getName() << ", Work ID: " << researchers[i]->getWorkId() << ", Articles: " << researchers[i]->getArticlesCount() << endl;
        researchers[i]->showResearcherArticles();
    }
}

void Hospital::operator+=(Doctor& doc)
{
    Hospital::addDoctor(&doc,nullptr);
}

void Hospital::operator+=(Nurse& nurse)
{
    Hospital::addNurse(&nurse,nullptr);
}

