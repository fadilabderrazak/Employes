#pragma once
#include "Employe.h"
class Personnel:public Employe
{
private:
	Employe** employe;
	int capacite;
	int nbremploye;
public:
    Personnel(string n, string p, float i, int capacite);
    ~Personnel();
    void ajouterEmploye(Employe* e);
    float calculerSommesSalaires() const;
    void afficherTous() const;
    void afficher() const;
};

