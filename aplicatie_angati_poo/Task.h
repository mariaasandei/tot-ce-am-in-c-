#ifndef TASK_H
#define TASK_H
#pragma once


#include <string>
    
class Task {
protected:
    std::string descriere;
    float buget;

public:
    // Constructor
    Task(std::string descriere, float buget);
    virtual ~Task() {}

    // Metodă virtuală pură pentru afișare (clasa Task devine abstractă)
    virtual void afisare() const = 0;

    // Getters
    std::string getDescriere() const { return descriere; }
    float getBuget() const { return buget; }

    // Setters (dacă este necesar)
    void setBuget(float nouBuget);
    void setDescriere(const std::string& nouaDescriere);
};

class TaskCuTermenLimita : public Task {
private:
    std::string dataLimita;
public:
    TaskCuTermenLimita(std::string descriere, float buget, std::string dataLimita);
    void afisare() const override;
    std::string getDataLimita() const { return dataLimita; }
    void setDataLimita(const std::string& newDataLimita);
};

class TaskCuBugetLimitat : public Task {
private:
    float bugetLimitat;
public:
    TaskCuBugetLimitat(std::string descriere, float buget, float bugetLimitat);
    void afisare() const override;
    float getBugetLimitat() const { return bugetLimitat; }
    void setBugetLimitat(float nouBugetLimitat);
};

class TaskCuAmbeleLimite : public Task {
private:
    float bugetLimitat;
    std::string dataLimita;
public:
    TaskCuAmbeleLimite(std::string descriere, float buget, float bugetLimitat, std::string dataLimita);
    void afisare() const override;
    float getBugetLimitat() const { return bugetLimitat; }
    std::string getDataLimita() const { return dataLimita; }
    void setBugetLimitat(float nouBugetLimitat);
    void setDataLimita(const std::string& nouaDataLimita);
};

#endif