#pragma once

class CCarre {
private:
	int sx;
	int sy; 
	int cote;

public:
	// Fonction : Affecte une nouvelle valeur à sx
	// Entrée : L'entier sx1
	// Sortie : Ne renvoie rien
	void Setsx(int sx1);

	// Fonction : Affecte une nouvelle valeur à sy
	// Entrée : L'entier sy1
	// Sortie : Ne renvoie rien
	void Setsy(int sy1);

	// Fonction : Affecte une nouvelle valeur à cote
	// Entrée : L'entier cote1
	// Sortie : Ne renvoie rien
	void Setcote(int cote1);

	// Fonction : Affiche les caractéristiques du carré
	// Entrée : Pas de paramètres
	// Sortie : Ne renvoie rien
	void Afficher();

	// Fonction : retourne sx
	int Getsx();

	// Fonction : retourne sy
	int Getsy();

	// Fonction : retourne cote
	int GetCote();
};

