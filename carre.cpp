// Nom : carre.cpp
// Date : 08/12/2026
// Auteur : Ambroise Gaté

#include <iostream>
#include "carre.hpp"

using namespace std;

// Constructeur par défaut
CCarre::CCarre() { sx = sy = cote = 0; }

// Constructeur paramétré
CCarre::CCarre(int sx1, int sy1, int cote1)
{
	sx = sx1;
	sy = sy1;
	cote = cote1;
}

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