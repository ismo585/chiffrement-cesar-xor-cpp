#ifndef CESAR_H
#define CESAR_H

#include <string>
#include "Chiffrement.h"

class Cesar : public Chiffrement {
private:
    int decalage;
    std::string decaler(std::string texte, int d);

public:
    Cesar(int d);
    std::string crypter(std::string texte);
    std::string decrypter(std::string texte);
};

#endif