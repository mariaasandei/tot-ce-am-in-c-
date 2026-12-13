#include "Muncitor.h"
#include "EmployeeFactory.h"
#include "Angajat.h"
#include "Manager.h"
#include <stdexcept>

Angajat* creeazaAngajat(const std::string& nume, float salariu, const std::string& functie, const std::string& departament) {
    if (functie == "Manager") {
        return new Manager(nume, salariu, functie, departament, TipFunctie::CEO);
    }
  
    else {
        throw std::runtime_error("Functie necunoscuta: " + functie);
    }
} 