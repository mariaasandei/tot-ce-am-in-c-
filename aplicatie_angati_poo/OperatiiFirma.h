#pragma once
// OperatiiFirma.h
#ifndef OPERATII_FIRMA_H
#define OPERATII_FIRMA_H

#include "Angajat.h"
#include "Task.h"
#include <vector>
#include <string>

class OperatiiFirma {
public:
    static void adaugaAngajat(std::vector<Angajat*>& angajati, Angajat* angajat);
    static void modificaSalariul(std::vector<Angajat*>& angajati, const std::string& nume, float nouSalariu);
    static float calculTotalSalarii(const std::vector<Angajat*>& angajati);
    static void adaugaTaskLaAngajat(std::vector<Angajat*>& angajati, const std::string& numeAngajat, Task* task);
    static void eliminaTaskDeLaAngajat(std::vector<Angajat*>& angajati, const std::string& numeAngajat, Task* task);
    static void exportaAngajati(const std::vector<Angajat*>& angajati, const std::string& numeFisier);
    static void importaAngajati(std::vector<Angajat*>& angajati, const std::string& numeFisier);
};

#endif
