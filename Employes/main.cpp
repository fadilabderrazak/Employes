// Employes.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "Responsable.h"
#include "Commercial.h"
#include "Personnel.h"
int main()
{
    Employe e1("abdo", "fadil",5);
    Employe e2("mo", "fadili",4);
    Employe e3("hakim","ziyech", 3.5);
    Responsable r1("ahmed", "zabiri", 6,2);
    Responsable r2("Youssef","ensayri" ,7, 2);
 /*   r1.ajouterInf(&e1);
    r2.ajouterInf(&e2);
    r2.ajouterInf(&r1);
    r1.ajouterInf(&e3);
    r2.afficherInfdiouind();*/
    Personnel* p = new Personnel("Alami", "Hassan", 20, 10);
    p->afficher();
    p->ajouterEmploye(&e1);
    p->ajouterEmploye(&e2);
    p->ajouterEmploye(&e3);
    p->ajouterEmploye(&r1);
    p->ajouterEmploye(&r2);
    p->afficherTous();
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
