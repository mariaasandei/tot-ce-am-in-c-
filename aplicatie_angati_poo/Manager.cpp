#include "Manager.h"
#include <iostream>
#include <algorithm> // Pentru std::remove

// Constructor nou care primește TipFunctie
Manager::Manager(std::string n, float s, std::string f, std::string d, TipFunctie tip)
    : Angajat(n, s, f, d, tip) {
}

void Manager::afisare() const {
    std::cout << "Manager: " << nume << ", Functie: " << functie
        << ", Departament: " << departament << ", Salariu: " << salariu << std::endl;
    if (!subordonati.empty()) {
        std::cout << "  Subordonati:\n";
        for (const auto& subordonat : subordonati) {
            std::cout << "    - " << subordonat->getNume() << " (" << subordonat->getFunctie() << ")\n";
        }
    }
    else {
        std::cout << "  Nu are subordonati.\n";
    }
}

void Manager::adaugaSubordonat(Angajat* subordonat) {
    if (!subordonat) return;

    if (tipFunctie == SefDepartament) {
        if (subordonat->getTipFunctie() == TeamLeader) {
            subordonati.push_back(subordonat);
        }
        else {
            std::cout << "Eroare: Un sef de departament poate avea doar team leaderi ca subordonati.\n";
        }
    }
    else if (tipFunctie == CEO) {
        if (subordonat->getTipFunctie() == SefDepartament || subordonat->getTipFunctie() == TeamLeader) {
            subordonati.push_back(subordonat);
        }
        else {
            std::cout << "Eroare: Un CEO poate avea doar sefi de departament sau team leaderi ca subordonati.\n";
        }
    }
    else if (tipFunctie == TeamLeader) {
        std::cout << "Eroare: Un team leader nu poate avea subordonati.\n";
    }
    else {
        std::cout << "Eroare: Muncitorii nu pot avea subordonati.\n";
    }
}

void Manager::eliminaSubordonat(Angajat* subordonat) {
    auto it = std::remove(subordonati.begin(), subordonati.end(), subordonat);
    if (it != subordonati.end()) {
        subordonati.erase(it, subordonati.end());
    }
}

void Manager::afiseazaSubordonati() const {
    std::cout << "Subordonatii managerului " << nume << ":\n";
    if (!subordonati.empty()) {
        for (const auto& subordonat : subordonati) {
            std::cout << "  - " << subordonat->getNume() << " (" << subordonat->getFunctie()
                << "), Salariu: " << subordonat->getSalariu()
                << ", Departament: " << subordonat->getDepartament() << "\n";
        }
    }
    else {
        std::cout << "  Nu are subordonati.\n";
    }
}
