#include <iostream>
#include <string>
#include "Fichier.h"
#include "Chiffrement.h"
#include "Cesar.h"
#include "Xor.h"
#include "Combine.h"
using namespace std;

// Enleve les guillemets autour d'un chemin (ex : "C:\\dossier\\fichier.txt")
string enleverGuillemets(string chemin) {
    if (chemin.size() >= 2 && chemin[0] == '"' && chemin[chemin.size() - 1] == '"')
        chemin = chemin.substr(1, chemin.size() - 2);
    return chemin;
}

int main() {
    string nomSource, nomDestination, cle = "a";
    int mode, decalage = 0;
    string estCrypte;

    // Etape 1 : poser les questions (on repete tant que la reponse est invalide)
    cout << "Fichier source : ";
    cin >> nomSource;

    cout << "Le fichier est-il crypte ? (o/n) : ";
    cin >> estCrypte;
    while (estCrypte != "o" && estCrypte != "n") {
        cout << "Erreur : tapez o ou n : ";
        cin >> estCrypte;
    }

    cout << "Mode (1 = Cesar, 2 = XOR, 3 = les deux) : ";
    cin >> mode;
    while (cin.fail() || mode < 1 || mode > 3) {
        cout << "Erreur : le mode doit etre 1, 2 ou 3 : ";
        cin.clear();
        cin.ignore(10000, '\n');
        cin >> mode;
    }

    if (mode == 1 || mode == 3) {
        cout << "Decalage (25 maximum, negatif possible) : ";
        cin >> decalage;
        while (cin.fail() || decalage > 25) {
            cout << "Erreur : le decalage ne doit pas depasser 25 : ";
            cin.clear();
            cin.ignore(10000, '\n');
            cin >> decalage;
        }
    }
    if (mode == 2 || mode == 3) {
        cout << "Cle : ";
        cin >> cle;
    }
    cout << "Fichier destination : ";
    cin >> nomDestination;
    nomSource = enleverGuillemets(nomSource);
    nomDestination = enleverGuillemets(nomDestination);

    // Etape 2 : creer le bon chiffrement
    Chiffrement* c;
    if (mode == 1) c = new Cesar(decalage);
    else if (mode == 2) c = new Xor(cle);
    else c = new Combine(decalage, cle);

    // Etape 3 : lire le fichier source
    Fichier source(nomSource);
    string texte = source.lire();

    // Etape 4 : crypter ou decrypter
    string resultat;
    if (estCrypte == "o") resultat = c->decrypter(texte);
    else resultat = c->crypter(texte);

    // Etape 5 : ecrire le resultat
    Fichier destination(nomDestination);
    destination.ecrire(resultat);

    delete c;
    cout << "Termine !" << endl;
    return 0;
}