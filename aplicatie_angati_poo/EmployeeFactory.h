#ifndef EMPLOYEE_FACTORY_H
#define EMPLOYEE_FACTORY_H

#include <string>
#include "Angajat.h"

// Function to create an employee based on their role
Angajat* creeazaAngajat(const std::string& nume, float salariu, const std::string& functie, const std::string& departament);

#endif // EMPLOYEE_FACTORY_H 