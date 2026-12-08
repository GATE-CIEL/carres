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
	if (direction == 'n')
	{
		Setsy(sy - saut);
	}
	if (direction == 'e')
	{
		Setsx(sx - saut);
	}
	if (direction == 's')
	{
		Setsy(sy + saut);
	}
	if (direction == 'o')
	{
		Setsx(sx + saut);
	}
}

void CCarre::Deplacer(int dx, int dy)
{
	sx += dx;
	sy += dy;
}

int main()
{
	CCarre c1;
	
	c1.Setsx(10);
	c1.Setsy(15);
	c1.Setcote(25);
	c1.Afficher();

	c1.Deplacer('n', 3);
	c1.Deplacer('o', 10);
	c1.Deplacer(10, -3);

	cout << "Test des methodes GetX et Deplacer : sx = " << c1.Getsx() << ", sy = " << c1.Getsy() << ", cote = " << c1.GetCote() << "\n";
	cout<<"Test de la surcharge : sx = " << c1.Getsx() << ", sy = " << c1.Getsy() << ", cote = " << c1.GetCote() << "\n";

	return 0;
}