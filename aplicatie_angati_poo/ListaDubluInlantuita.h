#ifndef LISTADUBLU_H
#pragma once

#define LISTADUBLU_H

template <typename T>
class Nod {
public:
    T data;
    Nod<T>* prev;
    Nod<T>* next;

    Nod(T d) : data(d), prev(nullptr), next(nullptr) {}
};

template <typename T>
class ListaDubluInlantuita {
private:
    Nod<T>* head;
    Nod<T>* tail;

public:
    ListaDubluInlantuita() : head(nullptr), tail(nullptr) {}
    ~ListaDubluInlantuita();

    Nod<T>* getHead() const { return head; } // Getter pentru head (util pentru iterare externă)
    Nod<T>* getTail() const { return tail; } // Getter pentru tail (dacă este necesar)

    void adaugaSfarsit(T data);
    void elimina(T data); // Va trebui să definești cum compari T pentru eliminare
    void afiseaza() const;
    bool esteVida() const { return head == nullptr; }
};

#endif