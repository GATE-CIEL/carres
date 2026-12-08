// Nom : mcarre.cpp
// Date : 08/12/2026
// Auteur : Ambroise Gaté

#include <iostream>
#include "carre.hpp"

using namespace std;


int main()
{
	CCarre c1;
	CCarre tab[4]; // déclaration du tableau de 4 carrés

	// Initialisation
	for (int i = 0; i < 4; i++)
	{
		tab[i].Setsx(10);
		tab[i].Setsy(20);
		tab[i].Setcote(15);
	}

	// Définition de la variable de test
	c1.Setsx(10);
	c1.Setsy(15);
	c1.Setcote(25);
	cout << "Test d'utilisation (Q2)\n";
	c1.Afficher();

	// Utilisation des méthodes de déplacement
	c1.Deplacer('n', 3);
	c1.Deplacer('o', 10);
	c1.Deplacer(10, -3);

	// Affichage
	cout << "\n";
	cout << "Test des methodes GetX et Deplacer (Q3 & 4) : sx = " << c1.Getsx() << ", sy = " << c1.Getsy() << ", cote = " << c1.GetCote() << "\n";
	cout << "\n";
	cout<<"Test de la surcharge (Q5) : sx = " << c1.Getsx() << ", sy = " << c1.Getsy() << ", cote = " << c1.GetCote() << "\n";

	// Affichage des 4 carrés du tableau
	cout << "\n";
	cout << "Affichage des 4 carres du tableau (Q6)\n";
	for (int i = 0; i < 4; i++)
	{
		cout << "Carre " << i << " : sx = " << tab[i].Getsx() << ", sy = " << tab[i].Getsy() << ", cote = " << tab[i].GetCote() << "\n";
	}

	// Test du constructeur par défaut
	cout << "\n";
	cout << "Test du constructeur par defaut (Q7)\n";
	CCarre cDefault;
	cDefault.Afficher();

	// Test du contructeur paramétré
	cout << "\n";
	cout << "Test du contructeur parametre (Q7)\n";
	CCarre cParametre(20, 20, 20);
	cParametre.Afficher();

	// Allocation de mémoire sur le tas et test avec le constructeur par défaut
	cout << "\n";
	cout << "Test du carre en allocation de memoire (Q8)\n";
	CCarre* c2 = new CCarre();
	c2->Afficher();

	// Test des méthodes avec c2
	c2->Deplacer(12, 50);
	c2->Afficher();

	delete c2;			// delete après new
	
	return 0;
}