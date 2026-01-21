#include "Ecran.h"

Ecran::Ecran(const std::string& nom, int taillePouces)
    : Materiel(nom, "Ecran"), taillePouces_(taillePouces) {}

int Ecran::taille() const {
    return taillePouces_;
}

void Ecran::afficher(std::ostream& os) const {
    os << "*Ecran* = nom=" << nom_
       << " *taille=" << taillePouces_ << " pouces"
       << " **salle=" << (salleNom_.empty() ? "NON PLACE" : salleNom_);
}
