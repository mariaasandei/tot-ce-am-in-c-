#include "Fisier.h"  // Include first to check for self-sufficiency
#include "Angajat.h"
#include "Muncitor.h"
#include "Manager.h"
#include "Task.h"
#include "ListaDubluInlantuita.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <vector>
using namespace std;



// Adaugă asta în Fisier.cpp sau alt fișier existent

#include "Angajat.h"
#include "Manager.h"
#include "Muncitor.h"

Angajat* creeazaAngajat(const std::string& nume, float salariu, const std::string& functie, const std::string& departament) {
    if (functie == "CEO")
        return new Manager(nume, salariu, functie, departament, TipFunctie::CEO);
    else if (functie == "SefDepartament")
        return new Manager(nume, salariu, functie, departament, TipFunctie::SefDepartament);
    else if (functie == "TeamLeader")
        return new Manager(nume, salariu, functie, departament, TipFunctie::TeamLeader);
  
}


// Scrierea angajaților într-un fișier
void scrieAngajatiInFisier(const std::string& numeFisier, const ListaDubluInlantuita<Angajat*>& listaAngajati) {
    std::ofstream outFile(numeFisier);
    if (outFile.is_open()) {
        Nod<Angajat*>* current = listaAngajati.getHead();
        while (current != nullptr) {
            outFile << current->data->getNume() << ","
                << current->data->getSalariu() << ","
                << current->data->getFunctie() << ","
                << current->data->getDepartament() << "\n";
            // Salvarea task-urilor asociate acestui angajat
            current = current->next;
        }
        outFile.close();
    }
    else {
        std::cerr << "Eroare la deschiderea fisierului pentru scriere angajati!" << std::endl;
    }
}

// Citirea angajaților dintr-un fișier
void citesteAngajatiDinFisier(const std::string& numeFisier, ListaDubluInlantuita<Angajat*>& listaAngajati) {
    std::ifstream inFile(numeFisier);
    if (inFile.is_open()) {
        std::string line;
        int lineNumber = 1;
        while (std::getline(inFile, line)) {
            std::stringstream ss(line);
            std::string segment;
            std::vector<std::string> fields;
            while (std::getline(ss, segment, ',')) {
                fields.push_back(segment);
            }

            if (fields.size() == 4) {
                try {
                    std::string nume = fields[0];
                    float salariu = std::stof(fields[1]);
                    std::string functie = fields[2];
                    std::string departament = fields[3];

                    try {
                        Angajat* angajat = creeazaAngajat(nume, salariu, functie, departament);
                        if (angajat) {
                            listaAngajati.adaugaSfarsit(angajat);
                        }
                    }
                    catch (const std::runtime_error& e) {
                        std::cerr << "Linia " << lineNumber << ": " << e.what() << std::endl;
                    }
                }
                catch (const std::invalid_argument& e) {
                    std::cerr << "Linia " << lineNumber << ": Eroare la conversia salariului: " << fields[1] << std::endl;
                }
                catch (const std::out_of_range& e) {
                    std::cerr << "Linia " << lineNumber << ": Valoare salariu prea mare sau prea mica: " << fields[1] << std::endl;
                }
            }
            else {
                std::cerr << "Linia " << lineNumber << ": Format incorect (trebuie sa fie Nume,Salariu,Functie,Departament)" << std::endl;
            }
            lineNumber++;
        }
        inFile.close();
    }
    else {
        std::cerr << "Eroare la deschiderea fisierului pentru citire angajati!" << std::endl;
    }
}

// Scrierea task-urilor într-un fișier
void scrieTaskuriInFisier(const std::string& numeFisier, const ListaDubluInlantuita<Task*>& listaTaskuri) {
    std::ofstream outFile(numeFisier);
    if (outFile.is_open()) {
        Nod<Task*>* current = listaTaskuri.getHead();
        while (current != nullptr) {
            outFile << current->data->getDescriere() << ","
                << current->data->getBuget() << "\n";
            current = current->next;
        }
        outFile.close();
    }
    else {
        std::cerr << "Eroare la deschiderea fisierului pentru scriere taskuri!" << std::endl;
    }
}

// Citirea task-urilor dintr-un fișier
void citesteTaskuriDinFisier(const std::string& numeFisier, ListaDubluInlantuita<Task*>& listaTaskuri) {
    std::ifstream inFile(numeFisier);
    if (inFile.is_open()) {
        std::string line;
        int lineNumber = 1;
        while (std::getline(inFile, line)) {
            std::stringstream ss(line);
            std::string segment;
            std::vector<std::string> fields;
            while (std::getline(ss, segment, ',')) {
                fields.push_back(segment);
            }

            if (fields.size() == 2) {
                try {
                    std::string descriere = fields[0];
                    float buget = std::stof(fields[1]);

                    Task* task = new TaskCuTermenLimita(descriere, buget, "01-01-2025");
                    listaTaskuri.adaugaSfarsit(task);
                }
                catch (const std::invalid_argument& e) {
                    std::cerr << "Linia " << lineNumber << ": Eroare la conversia bugetului: " << fields[1] << std::endl;
                }
                catch (const std::out_of_range& e) {
                    std::cerr << "Linia " << lineNumber << ": Valoare buget prea mare sau prea mica: " << fields[1] << std::endl;
                }
            }
            else {
                std::cerr << "Linia " << lineNumber << ": Format incorect (trebuie sa fie Descriere,Buget)" << std::endl;
            }
            lineNumber++;
        }
        inFile.close();
    }
    else {
        std::cerr << "Eroare la deschiderea fisierului pentru citire taskuri!" << std::endl;
    }
}
