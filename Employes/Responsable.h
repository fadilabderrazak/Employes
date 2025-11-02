#pragma once
#include "Employe.h"
class Responsable :public Employe
{
private:
	Employe** inferieurs;
	int nbrInferieur;
	int nbrActuel;
public:
	Responsable(string n, string p, float i, int t);
	void ajouterInf(Employe* e);
	void afficherInfdi()const;
	void afficherInfdiouind()const;
	~Responsable();
};

