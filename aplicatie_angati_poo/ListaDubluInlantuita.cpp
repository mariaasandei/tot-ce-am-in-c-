#include "ListaDubluInlantuita.h"
#include "Angajat.h"   // Include definiția clasei Angajat
#include "Task.h"      // Include definiția clasei Task
#include <iostream>

template <typename T>
ListaDubluInlantuita<T>::~ListaDubluInlantuita() {
    Nod<T>* current = head;
    while (current != nullptr) {
        Nod<T>* next = current->next;
        delete current;
        current = next;
    }
    head = nullptr;
    tail = nullptr;
}

template <typename T>
void ListaDubluInlantuita<T>::adaugaSfarsit(T data) {
    Nod<T>* newNode = new Nod<T>(data);
    if (tail == nullptr) {
        head = tail = newNode;
    }
    else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

template <typename T>
void ListaDubluInlantuita<T>::elimina(T data) {
    Nod<T>* current = head;
    while (current != nullptr) {
        if (current->data == data) { // Atenție: Compară direct obiectele T. Va trebui ca T să aibă operator== definit sau să folosești un alt criteriu de eliminare.
            if (current->prev != nullptr) {
                current->prev->next = current->next;
            }
            else {
                head = current->next;
            }

            if (current->next != nullptr) {
                current->next->prev = current->prev;
            }
            else {
                tail = current->prev;
            }

            delete current;
            return; // Presupunem că vrem să eliminăm doar prima apariție
        }
        current = current->next;
    }
    // Dacă nu a fost găsit elementul, nu facem nimic.
}

template <typename T>
void ListaDubluInlantuita<T>::afiseaza() const {
    Nod<T>* current = head;
    while (current != nullptr) {
        current->data->afisare(); // Presupunem că T* (pointer la Angajat sau Task) are o metodă afisare()
        current = current->next;
    }
}

// Explicitarea template-urilor pentru tipurile pe care le vom folosi
template class ListaDubluInlantuita<Angajat*>;
template class ListaDubluInlantuita<Task*>;