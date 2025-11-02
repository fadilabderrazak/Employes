#include "Personnel.h"

Personnel::Personnel(string n, string p, float i, int capacite) : Employe(n, p, i)
{
    this->capacite = capacite;
    this->nbremploye = 0;
    this->employe = new Employe * [capacite];
}

Personnel::~Personnel() 
{
    for (int i = 0; i < nbremploye; i++) {
        delete employe[i];
    }
    delete[] employe;
}

void Personnel::ajouterEmploye(Employe* e)
{
    if (nbremploye < capacite) {
        employe[nbremploye++] = e;
        cout << "Employe ajoute avec succes" << endl;
    }
    else {
        cout << "Capacite maximale atteinte!" << endl;
    }
}

float Personnel::calculerSommesSalaires() const {
    float somme = 0;

    for (int i = 0; i < nbremploye; i++) {
        somme += employe[i]->calcul_salaire();
    }
    return somme;
}

void Personnel::afficher() const {
    cout << "=== GESTIONNAIRE DU PERSONNEL ===" << endl;
    Employe::afficher();
    cout << "Nombre d'employes geres: " << this->nbremploye << endl;
    cout << "Capacite totale: " <<this->capacite << endl;
}

void Personnel::afficherTous() const {
    Personnel::afficher();
    cout << "================================" << endl;
    for (int i = 0; i < nbremploye; i++) {
        cout << "\n--- Employe " << (i + 1) << " ---" << endl;
        employe[i]->afficher();
    }
    cout << "\n===============================================" << endl;
    cout << "SOMME TOTALE DES SALAIRES: " << calculerSommesSalaires() << " DH" << endl;
}