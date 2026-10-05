//Nom du projet : (MesPremiersProg.cpp)
//Nom de l’auteur  Martinez tristan
//Date de création  05102026
//Révision ou version(1.0)
//Version du compilateur(17.14.40)
//Résumé  ...


// message d'acceuille, choix du programme a lancer.
// une fois le programme fermé propose de relancez un programe, sinon réponse = non alors remerciment et fermeture du programme.
//*****************************************************************Descriptif********************************************************************************************************

#include <iostream>
#include <stdio.h>
#include <stdlib.h>
#include <string>
#include <cctype>
#include "FonctionsProg.h"

using namespace std;

int Programme;

int   main() {
	cout << "Bonjours, quel programme voulez vous lancez ?\n";
	cout << "1\n" << "2\n" << "3\n" << "4\n" << "5\n" << "6\n" << "7\n";
	cin >> Programme;
	cout << "Lancement du programme..." << Programme << "veuillez patientez\n";
	switch (Programme) {
	case 1: AbonnementTel();
		break;
	case 2: CalculCaisse();
		break;
	case 1: AbonnementTel();
		break;
	case 1: AbonnementTel();
		break;
	case 1: AbonnementTel();
		break;
	case 1: AbonnementTel();
		break;
	case 1: AbonnementTel();
		break;
	case 1: AbonnementTel();
		break;
	}
}