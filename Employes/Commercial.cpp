#include "Commercial.h"

Commercial::Commercial(string n, string p, float i, float v, float sf, float ti):Employe(n,p,i)
{ 
	this->vente = v;
	this->salairefixe = sf;
	this->tauxinteret = ti;
}

void Commercial::MettreAJourVente(float v)
{
	this->vente = v;
}

float Commercial::calcul_salaire() const
{
	float interessement = this->vente * this->tauxinteret;
	return this->salairefixe + interessement;
}
void Commercial::afficher() const {
	Employe::afficher();
	cout << "Salaire fixe: " << this->salairefixe << " DH" << endl;
	cout << "Taux d'interessement: " << (this->tauxinteret * 100) << "%" << endl;
	cout << "Ventes dernier mois: " << this->vente << " DH" << endl;
	cout << "Salaire total: " << Commercial::calcul_salaire() << " DH" << endl;
}