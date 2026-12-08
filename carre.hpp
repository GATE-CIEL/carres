#pragma once

class CCarre {
private:
	// Coordonnées entières
	int sx;
	int sy; 
	int cote;

public:
	// Fonction : Affecte une nouvelle valeur à sx
	// Entrée : La nouvelle valeur souhaitée 
	// Sortie : Aucune
	void Setsx(int sx1);

	// Fonction : Affecte une nouvelle valeur à sy
	// Entrée : La nouvelle valeur souhaitée 
	// Sortie : Aucune
	void Setsy(int sy1);

	// Fonction : Affecte une nouvelle valeur à cote
	// Entrée : La nouvelle valeur souhaitée 
	// Sortie : Aucune
	void Setcote(int cote1);

	// Fonction : Affiche les caractéristiques du carré
	// Entrée : Pas de paramètres
	// Sortie : Ne renvoie rien
	void Afficher();

	// Fonction : retourne sx
	// Entrée : Aucune
	// Sortie  : la valeur entière récupérée
	int Getsx();

	// Fonction : retourne sy
	// Entrée : Aucune
	// Sortie  : la valeur entière récupérée
	int Getsy();

	// Fonction : retourne cote
	// Entrée : Aucune
	// Sortie  : la valeur entière récupérée
	int GetCote();

	// "Déplace" le carré sans le dessiner. Les attributs x et y
	// sont modifiés en ajoutant ou retranchant la valeur de saut en fonction de
	// la direction : par ex direction nord saut=2 y=y-2
	// Entrées :
	// - direction : vaut 'n' si nord, 's' si sud, 'o' si ouest, 'e' si est
	// - saut : nombre de pixels de déplacement du carré
	// Sortie : Aucune
	void Deplacer(char direction, int saut);

	// Surcharge de la méthode Deplacer
	void Deplacer(int dx, int dy);

};

