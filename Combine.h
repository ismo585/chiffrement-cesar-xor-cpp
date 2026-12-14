#ifndef COMBINE_H
#define COMBINE_H

#include <string>
#include "Chiffrement.h"
#include "Cesar.h"
#include "Xor.h"

class Combine : public Chiffrement {
private:
    Cesar cesar;
    Xor xorCle;

public:
    Combine(int d, std::string c);
    std::string crypter(std::string texte);
    std::string decrypter(std::string texte);
};

#endif