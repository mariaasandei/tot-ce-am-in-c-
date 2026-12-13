#ifndef MANAGER_H
#define MANAGER_H

#include "Angajat.h"
#include <vector>

// Forward declaration
class Angajat;

class Manager : public Angajat {
private:
    std::vector<Angajat*> subordonati;

public:
    // Constructor actualizat
    Manager(std::string n, float s, std::string f, std::string d, TipFunctie tip);
    virtual ~Manager() override {}

    // Metoda virtuală override pentru afișare
    void afisare() const override;

    // Metode pentru gestionarea subordonaților
    void adaugaSubordonat(Angajat* subordonat);
    void eliminaSubordonat(Angajat* subordonat);
    void afiseazaSubordonati() const;

    // Getter pentru lista de subordonati (dacă este necesar)
    const std::vector<Angajat*>& getSubordonati() const { return subordonati; }
};

#endif // MANAGER_H
