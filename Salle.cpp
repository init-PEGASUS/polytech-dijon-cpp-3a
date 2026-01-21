#include "Salle.h"

Salle::Salle(const std::string& nom) : nom_(nom) {}
const std::string& Salle::nom() const { return nom_; }

std::ostream& operator<<(std::ostream& os, const Salle& s) {
    os << "Salle | nom=" << s.nom_;
    return os;
}  