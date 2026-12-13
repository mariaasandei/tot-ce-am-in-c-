#include <iostream>
#include <vector>
#include <iostream>
#include <vector>
#include "Angajat.h"
#include "OperatiiFirma.h"
#include "Task.h"

int main() {
    // Creare obiecte de test pentru angajați
    Angajat* angajat1 = new Angajat("JohnDoe", 3000, "Manager", "IT");
    Angajat* angajat2 = new Angajat("JaneSmith", 2500, "Developer", "Marketing");

    // Vector pentru a stoca angajații
    std::vector<Angajat*> angajati;

    // Adăugăm angajați
    OperatiiFirma::adaugaAngajat(angajati, angajat1);
    OperatiiFirma::adaugaAngajat(angajati, angajat2);

    // Calcularea totalului salariilor
    std::cout << "Total salarii: " << OperatiiFirma::calculTotalSalarii(angajati) << " lei" << std::endl;

    // Modificarea salariului unui angajat
    OperatiiFirma::modificaSalariul(angajati, "JaneSmith", 2700);

    // Verificarea modificării salariului
    std::cout << "Salariul lui JaneSmith dupa modificare: " << angajat2->getSalariu() << " lei" << std::endl;

    // Crearea unor task-uri pentru angajați
    Task* task1 = new Task("Design website", "01-06-2025", 1500);
    Task* task2 = new Task("Marketing campaign", "15-06-2025", 1000);

    // Adăugăm task-uri la angajați
    OperatiiFirma::adaugaTaskLaAngajat(angajati, "JohnDoe", task1);
    OperatiiFirma::adaugaTaskLaAngajat(angajati, "JaneSmith", task2);

    // Exportul angajaților într-un fișier
    OperatiiFirma::exportaAngajati(angajati, "FISIER.TXT");

    // Importul angajaților dintr-un fișier
    std::vector<Angajat*> angajatiImportati;
    OperatiiFirma::importaAngajati(angajatiImportati, "FISIER.TXT");

    // Afișăm informațiile importate
    std::cout << "Angajati importati din fisier:" << std::endl;
    for (auto angajat : angajatiImportati) {
        std::cout << angajat->getNume() << ", " << angajat->getSalariu() << ", " << angajat->getFunctie() << ", " << angajat->getDepartament() << std::endl;
    }

    // Curățăm memoria alocată
    for (auto angajat : angajati) {
        delete angajat;
    }

    for (auto angajat : angajatiImportati) {
        delete angajat;
    }

    return 0;
}

