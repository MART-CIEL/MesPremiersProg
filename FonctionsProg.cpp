#include "FonctionsProg.h"

void AbonnementTel() {
    int tempsS = 0;
    int NBsms = 0;
    double CoutForfaitA = 0.0;
    double CoutForfaitB = 0.0;
    char choix = 'n';

    do {
        // Message d’accueil  
        std::cout << "Bonjour, veuillez saisir la consommation mensuelle.\n";

        // Saisir la durée d'appel en minutes par mois  
        std::cout << "Saisir la duree d appel (en minutes) par mois : ";
        while (!(std::cin >> tempsS) || tempsS < 0) {
            std::cout << "Entrée invalide. Veuillez saisir un entier positif pour la duree d'appel : ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // Saisir le nombre de SMS envoyés  
        std::cout << "Saisir le nombre de SMS envoyes : ";
        while (!(std::cin >> NBsms) || NBsms < 0) {
            std::cout << "Entrée invalide. Veuillez saisir un entier positif pour le nombre de SMS : ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // Calcul des coûts  
        CoutForfaitA = 2.0 + (tempsS * 0.3) + (NBsms * 0.1);
        CoutForfaitB = 4.0 + (tempsS * 0.2) + (NBsms * 0.088);

        // Afficher les prix à payer  
        std::cout.setf(std::ios::fixed);
        std::cout.precision(2);
        std::cout << "Prix a payer pour les forfaits: Forfait A " << CoutForfaitA
            << " €, Forfait B " << CoutForfaitB << " €." << std::endl;

        // Demander si on veut recommencer  
        std::cout << "Voulez-vous recommencer ? (o/n) : ";
        std::cin >> choix;
        choix = static_cast<char>(std::tolower(static_cast<unsigned char>(choix)));

        // Vider le buffer au cas où  
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    } while (choix == 'o');

    std::cout << "Programme termine." << std::endl;
}

void CalculCaisse() {
    int c1 = 0;
    int c2 = 0;
    int c5 = 0;
    int c10 = 0;
    int c20 = 0;
    int c50 = 0;
    int €1 = 0;
    int €2 = 0;
    int euro1 = 0;
    double TotalMoney = 0.0;
    char choix = 'n';

    do {
        // Message d’accueil  
        std::cout << "Bonjour, veuillez saisir le nombre/chiffre de chaque type de piece\n";

        // Saisir le nombre de pièce de 1 centimes   
        std::cout << "Saisir le nombre de piece de 1c : ";
        while (!(std::cin >> c1) || c1 < 0) {
            std::cout << "Entrée invalide. Veuillez saisir un entier positif : ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // Saisir le nombre de pièce de 2 centimes  
        std::cout << "Saisir le nombre de piece de 2c : ";
        while (!(std::cin >> c2) || c2 < 0) {
            std::cout << "Entrée invalide. Veuillez saisir un entier positif : ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // Saisir le nombre de pièce de 5 centimes  
        std::cout << "Saisir le nombre de piece de 5c : ";
        while (!(std::cin >> c5) || c5 < 0) {
            std::cout << "Entrée invalide. Veuillez saisir un entier positif : ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // Saisir le nombre de pièce de 10 centimes  
        std::cout << "Saisir le nombre de piece de 10c : ";
        while (!(std::cin >> c10) || c10 < 0) {
            std::cout << "Entrée invalide. Veuillez saisir un entier positif: ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // Saisir le nombre de pièce de 20 centimes  
        std::cout << "Saisir le nombre de piece de 20c : ";
        while (!(std::cin >> c20) || c20 < 0) {
            std::cout << "Entrée invalide. Veuillez saisir un entier positif : ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // Saisir le nombre de pièce de 50 centimes  
        std::cout << "Saisir le nombre de piece de 50c : ";
        while (!(std::cin >> c50) || c50 < 0) {
            std::cout << "Entrée invalide. Veuillez saisir un entier positif: ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // Saisir le nombre de pièce de 1 euros  
        std::cout << "Saisir le nombre de piece de 1€ : ";
        while (!(std::cin >> €1) || €1 < 0) {
            std::cout << "Entrée invalide. Veuillez saisir un entier positif : ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // Saisir le nombre de pièce de 2 euros  
        std::cout << "Saisir le nombre de piece de 2€ : ";
        while (!(std::cin >> €2) || €2 < 0) {
            std::cout << "Entrée invalide. Veuillez saisir un entier positif : ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // Calcul des coûts  
        TotalMoney = c1 + c2 + c5 + c10 + c20 + c50 + €1 + €2;

        // Afficher les prix à payer
        std::cout.setf(std::ios::fixed);
        std::cout.precision(2);
        std::cout << "Total de la money : " << TotalMoney << " €." << std::endl;

        // Calcul du total théorique avec les pièces fournies  
        int total_centimes = 2 * c2 + 5 * c5 + 10 * c10;
        std::cout.setf(std::ios::fixed);
        std::cout.precision(2);
        std::cout << "Total fourni par vos pieces = " << total_centimes / 100.0 << " € ("
            << total_centimes << " centimes)" << std::endl;

        // Calcul et affichage de toutes les combinaisons pour 100 centimes  
        std::cout << "Toutes les combinaisons pour obtenir 1€ avec des pieces de 2c, 5c et 10c:\n";
        int count = 0;
        // 2a + 5b + 10c = 100, avec a,b,c >= 0 et a<=c2, b<=c5, c<=c10  
        for (int a = 0; a <= 100 / 2; ++a) {
            for (int b = 0; b <= 100 / 5; ++b) {
                int remaining = 100 - (2 * a) - (5 * b);
                if (remaining < 0) break;
                if (remaining % 10 != 0) continue;
                int c = remaining / 10;
                if (c < 0) continue;
                // Respect constraints si souhaité (utiliser au max les pieces disponibles)  
                if (a <= c2 && b <= c5 && c <= c10) {
                    std::cout << "1€ = " << a << " x 2c, " << b << " x 5c, " << c << " x 10c\n";
                    ++count;
                }
                else {
                    // Si on ne respecte pas les stocks, on n'affiche pas  
                }
            }
        }
        if (count == 0) {
            std::cout << "Aucune combinaison avec ces stocks pour obtenir 1€.\n";
        }

        euro1 = count;
        std::cout << "Nombre total de combinaisons trouvees: " << euro1 << "\n";

        // Demander si on veut recommencer  
        std::cout << "Voulez-vous recommencer ? (o/n) : ";
        std::cin >> choix;
        choix = static_cast<char>(std::tolower(static_cast<unsigned char>(choix)));

        // Vider le buffer au cas où  
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    } while (choix == 'o');

    std::cout << "Merci ! \nProgramme termine." << std::endl;
}

void AffichageCodeASCII() {

    using namespace std;

    char c;

    // message d'acceuille et demande de saisie du caracères
    cout << "Bonjours, veuiller entrer votre caracteres :\n";
    cin >> c;

    // Conversion en entier pour obtenir le code ASCII
    int asciiValue = static_cast<int>(c);

    // Affichage en décimal
    cout << "Code ASCII (decimal) : " << asciiValue << "\n";

    // Affichage en hexadécimal
    cout << "Code ASCII (hexadecimal) : 0x"
        << uppercase << hex << asciiValue << dec << "\n";

    cout << "Merci, a bientot !";

}

void TableASCII() {

    using namespace std;

    // message d'acceuille et demande de saisie du caracères
    cout << "Bonjours, voici un tableau ASCII de 32 a 127 :\n";
    cout << "---------------------------------\n";
    cout << left << setw(12) << "Caractere"
        << setw(12) << "Decimal"
        << "Hexadecimal\n";
    cout << "---------------------------------\n";

    // Conversion en entier pour obtenir le code ASCII
    for (int code = 32; code <= 127; code++) {
        char c = static_cast<char>(code);

        // Affichage en hexadécimal
        cout << left << setw(12) << c
            << setw(12) << code
            << "0x" << uppercase << hex << code << dec
            << "\n";
    }
    cout << "Merci, a bientot !";
}

void TailleVariable() {
    using namespace std;
    char a;
    bool b;
    int c;
    float d;
    double e;

    //message d'acuille
    cout << "Bienvenue, voici ci-dessous le nombres d'octects des variables reservees en c++\n";

    cout << "la taille de char est de" << setw(2) << (sizeof a) << "octect\n";
    cout << "la taille de bool est de" << setw(2) << (sizeof b) << "octect\n";
    cout << "la taille de int est de" << setw(2) << (sizeof c) << "octect\n";
    cout << "la taille de float est de" << setw(2) << (sizeof d) << "octect\n";
    cout << "la taille de double est de" << setw(2) << (sizeof e) << "octect\n";
}

void JeuDevinette() {
    using namespace std;

//nombre choisie par joueur et nombre du jeu
int nombrePlage;
int nombreTrouver;
int nombrePourJeu;

	cout << "Bonjours et bienvenue dans le jeu de la devinette, les regles sont simple !\n";
	cout << "vous choisisez un nombre, et un nombre parmis celuis - ci et 0 sera choisie, arriverez vous a retrouvez le bon nombre ?\n";
	cout << "\n";
	cout << "entrer votre nombre :\n";
		cin >> nombrePlage;

        do {
            nombreTrouver = ((double)rand() / RAND_MAX) * (nombrePlage);


            cout << "la roullette et lancer, tentez votre chance en entrant un nombre :\n";
            cin >> nombrePourJeu;

            if (nombrePourJeu == nombreTrouver)
            {
                cout << "Bien joue, vous avez gagne !!";
            }

            else
            {
                (cout << "bien tente, recommencer !\n");
            }

        } while (nombrePourJeu != nombreTrouver);
}

void TriangleEtoiles() {
    using namespace std;

    int taille;

    cout << "Entrez la taille du triangle : ";
    cin >> taille;

    // Tableau de chaînes
    char lignes[50][50] = { "" };
    // 50 = taille max des lignes (modifiable)

    // Construction du triangle
    for (int i = 0; i < taille; i++) {
        strncat_s(lignes[i], "*", 1);  // Ajoute une étoile

        // On ajoute les étoiles suivantes
        for (int j = 0; j < i; j++) {
            strncat_s(lignes[i], "*", 1);
        }
    }

    // Affichage du triangle
    for (int i = 0; i < taille; i++) {
        cout << lignes[i] << "\n";
    }
}