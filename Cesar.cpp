#include "Cesar.h"
using namespace std;

Cesar::Cesar(int d) {
    decalage = ((d % 26) + 26) % 26;  // un decalage negatif revient a un decalage positif
}

string Cesar::decaler(string texte, int d) {
    for (int i = 0; i < texte.size(); i++) {
        char c = texte[i];
        if (c >= 'a' && c <= 'z') texte[i] = 'a' + (c - 'a' + d) % 26;
        else if (c >= 'A' && c <= 'Z') texte[i] = 'A' + (c - 'A' + d) % 26;
    }
    return texte;
}

string Cesar::crypter(string texte) {
    return decaler(texte, decalage);
}

string Cesar::decrypter(string texte) {
    return decaler(texte, 26 - decalage);
}