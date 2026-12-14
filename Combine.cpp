#include "Combine.h"
using namespace std;

Combine::Combine(int d, string c) : cesar(d), xorCle(c) {
}

string Combine::crypter(string texte) {
    return xorCle.crypter(cesar.crypter(texte));
}

string Combine::decrypter(string texte) {
    return cesar.decrypter(xorCle.decrypter(texte));
}