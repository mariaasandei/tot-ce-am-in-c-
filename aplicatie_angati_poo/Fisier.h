#ifndef FISIER_H
#define FISIER_H
#pragma once

#include <string>
#include "ListaDubluInlantuita.h"
#include "Angajat.h"

// Forward declarations
class Task;

// Helper function for creating employees
Angajat* creeazaAngajat(const std::string& nume, float salariu, const std::string& functie, const std::string& departament);


// Funcții pentru gestionarea angajaților
void scrieAngajatiInFisier(const std::string& numeFisier, const ListaDubluInlantuita<Angajat*>& listaAngajati);
void citesteAngajatiDinFisier(const std::string& numeFisier, ListaDubluInlantuita<Angajat*>& listaAngajati);

// Funcții pentru gestionarea task-urilor
void scrieTaskuriInFisier(const std::string& numeFisier, const ListaDubluInlantuita<Task*>& listaTaskuri);
void citesteTaskuriDinFisier(const std::string& numeFisier, ListaDubluInlantuita<Task*>& listaTaskuri);

#endif