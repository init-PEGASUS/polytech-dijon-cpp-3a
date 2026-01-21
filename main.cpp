#include "Inventaire.h"
#include "PosteTravail.h"
#include <iostream>
#include <memory>
#include "Ecran.h"

int main() {
    Inventaire inv;

    inv.ajouterSalle(Salle("Salle de cours"));
    inv.ajouterSalle(Salle("Salle info"));
    inv.ajouterSalle(Salle("Salle technique"));

    inv.ajouterMateriel(std::make_unique<PosteTravail>("PC-01", "Windows"));
    inv.ajouterMateriel(std::make_unique<Materiel>("Switch-01", "Materiel reseau"));
    inv.ajouterMateriel(std::make_unique<Materiel>("Clavier-01", "Petit materiel"));
    inv.ajouterMateriel(std::make_unique<Ecran>("Ecran-01", 24));
    inv.ajouterMateriel(std::make_unique<Ecran>("Ecran-02", 27));

    

    int choix = -1;
    while (choix != 0) {
        std::cout << "\n1) Salles\n2) Materiels\n3) Placer materiel\n4) Materiels d'une salle\n0) Quitter\nChoix: ";
        std::cin >> choix;

        if (choix == 1) inv.afficherSalles();
        else if (choix == 2) inv.afficherMateriels();
        else if (choix == 3) {
            std::string nomM, nomS;
            std::cout << "Nom materiel: ";
            std::cin >> nomM;
            std::cout << "Nom salle: ";
            std::cin.ignore();
            std::getline(std::cin, nomS);

            if (inv.placerMateriel(nomM, nomS)) std::cout << "OK\n";
            else std::cout << "Erreur (materiel ou salle introuvable)\n";
        }
        else if (choix == 4) {
            std::string nomS;
            std::cout << "Nom salle: ";
            std::cin.ignore();
            std::getline(std::cin, nomS);
            inv.afficherMaterielsDansSalle(nomS);
        }
    }
    return 0;
}
