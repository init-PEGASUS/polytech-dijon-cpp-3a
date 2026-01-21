#ifndef MATERIEL_H
#define MATERIEL_H

#include <string>
#include <ostream>

class Materiel {
protected:
    std::string nom_;
    std::string type_;
    std::string salleNom_; 

public:
    Materiel(const std::string& nom, const std::string& type);
    virtual ~Materiel() = default;

    const std::string& nom() const;
    const std::string& type() const;
    const std::string& salleNom() const;

    void setSalle(const std::string& nomSalle);

    virtual void afficher(std::ostream& os) const;
    friend std::ostream& operator<<(std::ostream& os, const Materiel& m);
};

#endif