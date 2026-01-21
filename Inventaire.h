#ifndef INVENTAIRE_H
#define INVENTAIRE_H

#include "Salle.h"
#include "Materiel.h"
#include <vector>
#include <memory>

class Inventaire {
private:
    std::vector<Salle> salles_;
    std::vector<std::unique_ptr<Materiel>> materiels_;

    bool salleExiste(const std::string& nomSalle) const;
    Materiel* trouverMateriel(const std::string& nomMateriel) const;

public:
    void ajouterSalle(const Salle& s);
    void ajouterMateriel(std::unique_ptr<Materiel> m);

    bool placerMateriel(const std::string& nomMateriel, const std::string& nomSalle);

    void afficherSalles() const;
    void afficherMateriels() const;
    void afficherMaterielsDansSalle(const std::string& nomSalle) const;
};

#endif
