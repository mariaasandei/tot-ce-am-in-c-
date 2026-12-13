#ifndef MUNCITOR_H
#define MUNCITOR_H

#include "Angajat.h" // Include Angajat.h pentru moștenire și TipFunctie
#include <string>

class Muncitor : public Angajat {
public:
    // Constructor care primește toate argumentele, inclusiv TipFunctie
    Muncitor(const std::string& n, float s, const std::string& f, const std::string& d, TipFunctie tip);
    virtual ~Muncitor() override {}
    void afisare() const override;
};

#endif // MUNCITOR_H