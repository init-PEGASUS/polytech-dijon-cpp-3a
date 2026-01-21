#include "Inventaire.h"
#include <iostream>

bool Inventaire::salleExiste(const std::string& nomSalle) const {
    for (const auto& s : salles_) {
        if (s.nom() == nomSalle) return true;
    }
    return false;
}

Materiel* Inventaire::trouverMateriel(const std::string& nomMateriel) const {
    for (const auto& m : materiels_) {
        if (m->nom() == nomMateriel) return m.get();
    }
    return nullptr;
}

void Inventaire::ajouterSalle(const Salle& s) {
    salles_.push_back(s);
}

void Inventaire::ajouterMateriel(std::unique_ptr<Materiel> m) {
    materiels_.push_back(std::move(m));
}

bool Inventaire::placerMateriel(const std::string& nomMateriel, const std::string& nomSalle) {
    if (!salleExiste(nomSalle)) return false;

    Materiel* m = trouverMateriel(nomMateriel);
    if (!m) return false;

    m->setSalle(nomSalle);
    return true;
}

void Inventaire::afficherSalles() const {
    for (const auto& s : salles_) std::cout << s << "\n";
}

void Inventaire::afficherMateriels() const {
    for (const auto& m : materiels_) std::cout << *m << "\n";
}

void Inventaire::afficherMaterielsDansSalle(const std::string& nomSalle) const {
    for (const auto& m : materiels_) {
        if (m->salleNom() == nomSalle) std::cout << *m << "\n";
    }
}