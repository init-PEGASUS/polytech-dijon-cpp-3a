#include "PosteTravail.h"

PosteTravail::PosteTravail(const std::string& nom, const std::string& os)
    : Materiel(nom, "PosteTravail"), os_(os) {}

const std::string& PosteTravail::os() const { return os_; }

void PosteTravail::afficher(std::ostream& os) const {
    os << "PosteTravail | nom=" << nom_ << " | OS( systeme d'exploitation)=" << os_
       << " **salle=" << (salleNom_.empty() ? "NON PLACE" : salleNom_);
}


