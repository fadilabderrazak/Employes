#pragma once
#include <iostream>
using namespace std;
class Employe
{
protected:
	string nom;
	string prenom;
	int matricule;
	static int compteur;
	float indice;
	static float valeurIndice;
public:
	Employe(string n, string p, float i);
	void changer_valeurIndice(float v);
	void afficher()const;
	float calcul_salaire()const;
};

