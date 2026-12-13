#include "Muncitor.h"
#include <iostream>

// Constructor care apelează constructorul clasei de bază Angajat cu toate argumentele
Muncitor::Muncitor(const std::string& n, float s, const std::string& f, const std::string& d, TipFunctie tip)
    : Angajat(n, s, f, d, tip) {
    // Nu avem nevoie de altă inițializare specifică pentru Muncitor momentan
}

void Muncitor::afisare() const {
    std::cout << "Muncitor: " << getNume() << ", Functie: " << getFunctie()
        << ", Departament: " << getDepartament() << ", Salariu: " << getSalariu() << std::endl;

    if (!getTaskuri().empty()) {
        std::cout << "  Task-uri:\n";
        for (const auto& task : getTaskuri()) {
            task->afisare();
        }
    }
    else {
        std::cout << "  Nu are task-uri atribuite.\n";
    }
}
