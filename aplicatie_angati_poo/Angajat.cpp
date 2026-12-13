#include "Angajat.h"
#include <algorithm>

Angajat::Angajat(std::string n, float s, std::string f, std::string d, TipFunctie tip)
    : nume(n), salariu(s), functie(f), departament(d), tipFunctie(tip) {
}

Angajat::~Angajat() {
    for (auto task : taskuri) {
        delete task;
    }
}

void Angajat::setSalariu(float nouSalariu) {
    salariu = nouSalariu;
}

void Angajat::setDepartament(const std::string& nouDepartament) {
    departament = nouDepartament;
}

void Angajat::setFunctie(const std::string& nouaFunctie) {
    functie = nouaFunctie;
}

void Angajat::adaugaTask(Task* task) {
    taskuri.push_back(task);
}

void Angajat::eliminaTask(Task* task) {
    auto it = std::remove(taskuri.begin(), taskuri.end(), task);
    if (it != taskuri.end()) {
        taskuri.erase(it, taskuri.end());
        delete task;
    }
}
