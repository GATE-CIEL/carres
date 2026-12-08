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

	// Affichage des 4 carrés du tableau
	for (int i = 0; i < 4; i++)
	{
		cout << "Carre " << i << " : sx = " << tab[i].Getsx() << ", sy = " << tab[i].Getsy() << ", cote = " << tab[i].GetCote() << "\n";
	}

	// Test du constructeur par défaut
	cout << "Test du constructeur par defaut\n";
	CCarre cDefault;
	cDefault.Afficher();

	// Test du contructeur paramétré
	cout << "Test du contructeur parametre\n";
	CCarre cParametre(20,20,20);
	cParametre.Afficher();

	// Définition de la variable de test
	c1.Setsx(10);
	c1.Setsy(15);
	c1.Setcote(25);
	c1.Afficher();

	// Utilisation des méthodes de déplacement
	c1.Deplacer('n', 3);
	c1.Deplacer('o', 10);
	c1.Deplacer(10, -3);

	// Affichage
	cout << "Test des methodes GetX et Deplacer : sx = " << c1.Getsx() << ", sy = " << c1.Getsy() << ", cote = " << c1.GetCote() << "\n";
	cout<<"Test de la surcharge : sx = " << c1.Getsx() << ", sy = " << c1.Getsy() << ", cote = " << c1.GetCote() << "\n";

	return 0;
}