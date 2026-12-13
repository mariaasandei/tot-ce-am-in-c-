#include "Task.h"
#include <iostream>

// Implementarea clasei de bază Task
Task::Task(std::string descriere, float buget)
    : descriere(descriere), buget(buget) {
}

void Task::setBuget(float nouBuget) {
    buget = nouBuget;
}

void Task::setDescriere(const std::string& nouaDescriere) {
    descriere = nouaDescriere;
}

// Implementarea clasei derivate TaskCuTermenLimita
TaskCuTermenLimita::TaskCuTermenLimita(std::string descriere, float buget, std::string dataLimita)
    : Task(descriere, buget), dataLimita(dataLimita) {
}

void TaskCuTermenLimita::afisare() const {
    std::cout << "  Task (Termen Limita): " << descriere << ", Buget: " << buget
        << ", Termen Limita: " << dataLimita << std::endl;
}

void TaskCuTermenLimita::setDataLimita(const std::string& newDataLimita) {
    dataLimita = newDataLimita;
}

// Implementarea clasei derivate TaskCuBugetLimitat
TaskCuBugetLimitat::TaskCuBugetLimitat(std::string descriere, float buget, float bugetLimitat)
    : Task(descriere, buget), bugetLimitat(bugetLimitat) {
}

void TaskCuBugetLimitat::afisare() const {
    std::cout << "  Task (Buget Limitat): " << descriere << ", Buget: " << buget
        << ", Buget Limita: " << bugetLimitat << std::endl;
}

void TaskCuBugetLimitat::setBugetLimitat(float nouBugetLimitat) {
    bugetLimitat = nouBugetLimitat;
}

// Implementarea clasei derivate TaskCuAmbeleLimite
TaskCuAmbeleLimite::TaskCuAmbeleLimite(std::string descriere, float buget, float bugetLimitat, std::string dataLimita)
    : Task(descriere, buget), bugetLimitat(bugetLimitat), dataLimita(dataLimita) {
}

void TaskCuAmbeleLimite::afisare() const {
    std::cout << "  Task (Ambele Limite): " << descriere << ", Buget: " << buget
        << ", Buget Limita: " << bugetLimitat << ", Termen Limita: " << dataLimita << std::endl;
}

void TaskCuAmbeleLimite::setBugetLimitat(float nouBugetLimitat) {
    bugetLimitat = nouBugetLimitat;
}

void TaskCuAmbeleLimite::setDataLimita(const std::string& nouaDataLimita) {
    dataLimita = nouaDataLimita;
}