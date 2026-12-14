#ifndef CHIFFREMENT_H
#define CHIFFREMENT_H

#include <string>

class Chiffrement {
public:
    virtual ~Chiffrement() {}
    virtual std::string crypter(std::string texte) = 0;
    virtual std::string decrypter(std::string texte) = 0;
};

#endif