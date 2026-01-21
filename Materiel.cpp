#include "Materiel.h"

Materiel::Materiel(const std::string& nom, const std::string& type)
    : nom_(nom), type_(type), salleNom_("") {}

const std::string& Materiel::nom() const { return nom_; }
const std::string& Materiel::type() const { return type_; }
const std::string& Materiel::salleNom() const { return salleNom_; }

void Materiel::setSalle(const std::string& nomSalle) { salleNom_ = nomSalle; }

void Materiel::afficher(std::ostream& os) const {
    os << "*Materiel*= nom=" << nom_ << " | type=" << type_
       << " **salle=" << (salleNom_.empty() ? "NON PLACE" : salleNom_);
}

std::ostream& operator<<(std::ostream& os, const Materiel& m) {
    m.afficher(os);
    return os;
}
 