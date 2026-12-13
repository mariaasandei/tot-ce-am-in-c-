#ifndef ANGAJAT_H
#define ANGAJAT_H

#include <string>
#include <vector>

#include "Task.h" // Ca să știe ce e Task

enum TipFunctie {
    CEO,
    SefDepartament,
    TeamLeader,
    Muncitor
};

class Angajat {
protected:
    std::string nume;
    float salariu;
    std::string functie;
    std::string departament;
    TipFunctie tipFunctie;
    std::vector<Task*> taskuri; // AICI adăugăm lista de Task-uri!!

public:
    Angajat(std::string n, float s, std::string f, std::string d, TipFunctie tip);
    virtual ~Angajat();

    virtual void afisare() const = 0;

    // Setteri
    void setSalariu(float nouSalariu);
    void setDepartament(const std::string& nouDepartament);
    void setFunctie(const std::string& nouaFunctie);

    // Gestionare taskuri
    void adaugaTask(Task* task);
    void eliminaTask(Task* task);

    // Getteri
    std::string getNume() const { return nume; }
    std::string getFunctie() const { return functie; }
    float getSalariu() const { return salariu; }
    std::string getDepartament() const { return departament; }
    TipFunctie getTipFunctie() const { return tipFunctie; }
    const std::vector<Task*>& getTaskuri() const { return taskuri; } // getter dacă vrei să accesezi taskurile
};

#endif
