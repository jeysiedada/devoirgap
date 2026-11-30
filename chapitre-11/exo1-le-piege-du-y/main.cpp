#include <iostream>

int main() {
    int largeur;
    int hauteur;
    int nombrePoints;

    std::cin >> largeur >> hauteur;
    std::cin >> nombrePoints;

    int dedans = 0;
    int horsEcran = 0;

    for (int i = 0; i < nombrePoints; ++i) {
        int x;
        int y;
        std::cin >> x >> y;

        const int ecranY = hauteur - 1 - y;
        std::cout << x << ' ' << ecranY << '\n';

        if (x >= 0 && x < largeur && ecranY >= 0 && ecranY < hauteur) {
            ++dedans;
        } else {
            ++horsEcran;
        }
    }

    std::cout << "DEDANS " << dedans << '\n';
    std::cout << "HORS ECRAN " << horsEcran << '\n';

    return 0;
}
