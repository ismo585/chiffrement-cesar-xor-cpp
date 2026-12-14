#ifndef XOR_H
#define XOR_H

#include <string>
#include "Chiffrement.h"

class Xor : public Chiffrement {
private:
    std::string cle;
    std::string appliquer(std::string texte);

public:
    Xor(std::string c);
    std::string crypter(std::string texte);
    std::string decrypter(std::string texte);
};

#endif