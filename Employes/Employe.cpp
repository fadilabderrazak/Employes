#include "Employe.h"
int Employe::compteur = 0;
float Employe::valeurIndice=1000;
Employe::Employe(string n, string p, float i):nom(n),prenom(p),
indice(i)
{
	this->compteur++;
	this->matricule = compteur;
}

void Employe::changer_valeurIndice(float v)
{
	this->valeurIndice = v;
}

void Employe::afficher() const
{
	cout << "---caracteristiques d'employe---" << endl;
	cout << "nom:" << this->nom << "\nprenom:" << this->prenom << "\nmatricule:" << this->matricule << "\nsalaire: " << this->calcul_salaire()<<"dh"<< endl;
}

float Employe::calcul_salaire() const
{
	return this->indice * this->valeurIndice;
	 
}
