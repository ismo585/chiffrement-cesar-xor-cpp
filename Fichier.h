#ifndef FICHIER_H
#define FICHIER_H

#include <string>

class Fichier {
private:
    std::string nom;

public:
    Fichier(std::string n);
    std::string lire();
    void ecrire(std::string texte);
};

#endif
