#pragma once
#include "Employe.h"
class Commercial :public Employe
{
private:
	float vente;
	float salairefixe;
	float tauxinteret;
public:
	Commercial(string n, string p, float i,float v,float sf,float ti);
	void MettreAJourVente(float v);
	float calcul_salaire()const;
	void afficher()const;
};
