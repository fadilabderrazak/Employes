#include "Responsable.h"

Responsable::Responsable(string n, string p, float i, int t):Employe(n,p,i)
{
	this->nbrInferieur = t;
	this->nbrActuel = 0;
	this->inferieurs = new Employe * [nbrInferieur];
}

void Responsable::ajouterInf(Employe* e)
{
	if (this->nbrActuel < nbrInferieur) {
		this->inferieurs[nbrActuel++] = e;
	}
	else
		cout << "impossible d'ajouter cet employe" << endl;
}

void Responsable::afficherInfdi() const 
{	cout << "---Employes inferieurs direct de "<<this->nom <<"---"<< endl;
	for (int i = 0; i < this->nbrActuel; i++) {
		this->inferieurs[i]->afficher();
	}
}

void Responsable::afficherInfdiouind() const
{
	afficherInfdi();
	cout << "---Employes inferieurs indirect de " << this->nom << "---" << endl;
	for (int i = 0; i < nbrActuel; i++) {
		Responsable* r = (Responsable*)this->inferieurs[i];
		if (r->nbrActuel > 0) {
			r->afficherInfdi();
		 }
	}
}

Responsable::~Responsable()
{
	delete[]this->inferieurs;
}
