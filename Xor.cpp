#include "Xor.h"
using namespace std;

Xor::Xor(string c) {
    cle = c;
}

string Xor::appliquer(string texte) {
    for (int i = 0; i < texte.size(); i++)
        texte[i] = texte[i] ^ cle[i % cle.size()];
    return texte;
}

string Xor::crypter(string texte) {
    return appliquer(texte);
}

string Xor::decrypter(string texte) {
    return appliquer(texte);
}