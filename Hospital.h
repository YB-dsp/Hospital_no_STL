#ifndef HOSPITAL_H
#define HOSPITAL_H

#include <string>

using namespace std;

class Hospital
{
private:
    char* name;

    // copy constructor and assignment operator are disabled
    Hospital(const Hospital&) = delete;
    Hospital& operator=(const Hospital&) = delete;

public:
    // Constructor
    Hospital(const string& name);

    // Destructor
    ~Hospital();

    // Getter
    char* getName() const;

    // Setter
    void setName(const string& name);
};

#endif // HOSPITAL_H
