// Nom : mcarre.cpp
// Date : 08/12/2026
// Auteur : Ambroise Gaté

#include <iostream>
#include "carre.hpp"

using namespace std;


// Implémentation des méthodes

void CCarre::Setsx(int sx1)
{
	sx = sx1;
}

void CCarre::Setsy(int sy1)
{
	sy = sy1;
}

void CCarre::Setcote(int cote1)
{
	cote = cote1;
}

void CCarre::Afficher()
{
	cout << "Carre -> sx = " << sx << ", sy = " << sy << ", cote = " << cote << "\n";
}

int CCarre::Getsx()
{
	return sx;
}

int CCarre::Getsy()
{
	return sy;
}

int CCarre::GetCote()
{
	return cote;
}

void CCarre::Deplacer(char direction, int saut)
{
	// Conditions
	if (direction == 'n')			// nord
	{
		Setsy(sy - saut);			// soustraction de la valeur sur l'axe y
	}
	if (direction == 'e')			// est
	{
		Setsx(sx - saut);			// soustraction de la valeur sur l'axe x
	}
	if (direction == 's')			// sud
	{
		Setsy(sy + saut);			// addition de la valeur sur l'axe y
	}
	if (direction == 'o')			// ouest
	{
		Setsx(sx + saut);			// addition de la valeur sur l'	axe x
	}
}

void CCarre::Deplacer(int dx, int dy)
{
	// Ajout des valeurs aux coordonnées de départ
	sx += dx;
	sy += dy;
}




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