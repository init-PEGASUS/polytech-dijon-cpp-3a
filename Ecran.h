#ifndef ECRAN_H
#define ECRAN_H

#include "Materiel.h"

class Ecran : public Materiel {
private:
    int taillePouces_; 

public:
    Ecran(const std::string& nom, int taillePouces);
    int taille() const;

    void afficher(std::ostream& os) const override;
};

#endif
