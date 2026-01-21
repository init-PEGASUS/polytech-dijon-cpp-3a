#ifndef POSTETRAVAIL_H
#define POSTETRAVAIL_H

#include "Materiel.h"

class PosteTravail : public Materiel {
private:
    std::string os_;

public:
    PosteTravail(const std::string& nom, const std::string& os);
    const std::string& os() const;

    void afficher(std::ostream& os) const override;
};

#endif