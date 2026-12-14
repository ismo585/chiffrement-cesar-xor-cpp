#include "Fichier.h"
#include <fstream>
#include <iostream>
#include <iterator>
using namespace std;

Fichier::Fichier(string n) {
    nom = n;
}

string Fichier::lire() {
    ifstream f(nom, ios::binary);
    if (!f) cout << "Erreur : impossible d'ouvrir " << nom << endl;
    return string((istreambuf_iterator<char>(f)), istreambuf_iterator<char>());
}

void Fichier::ecrire(string texte) {
    ofstream f(nom, ios::binary);
    if (!f) {
        cout << "Erreur : impossible d'ecrire dans " << nom << endl;
        return;
    }
    f << texte;
}