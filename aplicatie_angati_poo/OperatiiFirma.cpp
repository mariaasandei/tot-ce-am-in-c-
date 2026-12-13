// OperatiiFirma.cpp
#include "OperatiiFirma.h"
#include "Muncitor.h"  // Include fișierul cu clasa Muncitor
#include "Manager.h"   // Include fișierul cu clasa Manager

#include <iostream>
#include <fstream>

void OperatiiFirma::adaugaAngajat(std::vector<Angajat*>& angajati, Angajat* angajat) {
    angajati.push_back(angajat);
}

void OperatiiFirma::modificaSalariul(std::vector<Angajat*>& angajati, const std::string& nume, float nouSalariu) {
    for (auto angajat : angajati) {
        if (angajat->getNume() == nume) {
            angajat->setSalariu(nouSalariu);
            return;
        }
    }
    std::cout << "Angajatul nu a fost gasit!" << std::endl;
}

float OperatiiFirma::calculTotalSalarii(const std::vector<Angajat*>& angajati) {
    float total = 0;
    for (auto angajat : angajati) {
        total += angajat->getSalariu();
    }
    return total;
}

void OperatiiFirma::adaugaTaskLaAngajat(std::vector<Angajat*>& angajati, const std::string& numeAngajat, Task* task) {
    for (auto angajat : angajati) {
        if (angajat->getNume() == numeAngajat) {
            angajat->adaugaTask(task);
            return;
        }
    }
    std::cout << "Angajatul nu a fost gasit!" << std::endl;
}

void OperatiiFirma::eliminaTaskDeLaAngajat(std::vector<Angajat*>& angajati, const std::string& numeAngajat, Task* task) {
    for (auto angajat : angajati) {
        if (angajat->getNume() == numeAngajat) {
            angajat->eliminaTask(task);
            return;
        }
    }
    std::cout << "Angajatul nu a fost gasit!" << std::endl;
}

void OperatiiFirma::exportaAngajati(const std::vector<Angajat*>& angajati, const std::string& numeFisier) {
    std::ofstream out(numeFisier);
    if (!out) {
        std::cerr << "Eroare la deschiderea fisierului pentru scriere!" << std::endl;
        return;
    }

    for (auto angajat : angajati) {
        out << angajat->getNume() << ","
            << angajat->getSalariu() << ","
            << angajat->getFunctie() << ","
            << angajat->getDepartament() << std::endl;

        for (auto task : angajat->getTaskuri()) {
            out << task->getDescriere() << std::endl;
        }
    }

    out.close();
}


void OperatiiFirma::importaAngajati(std::vector<Angajat*>& angajati, const std::string& numeFisier) {
    std::ifstream in(numeFisier);
    if (!in) {
        std::cerr << "Eroare la deschiderea fisierului pentru citire!" << std::endl;
        return;
    }

    std::string nume, functie, departament;
    float salariu;

    while (in >> nume >> salariu >> functie >> departament) {
        Angajat* angajat = nullptr;

        // Verifică tipul funcției și creează obiectul corespunzător
        if (functie == "Manager") {
            angajat = new Manager(nume, salariu, functie, departament,TipFunctie::SefDepartament);
        }
        else {
            // În cazul în care funcția nu este recunoscută
            std::cerr << "Functie necunoscuta pentru angajatul: " << nume << std::endl;
            continue;  // Treci la următorul angajat
        }

        if (angajat != nullptr) {
            adaugaAngajat(angajati, angajat);
        }
    }

    in.close();
}
