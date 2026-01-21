#ifndef SALLE_H
#define SALLE_H

#include <string>
#include <ostream>

class Salle {
private:
    std::string nom_;

public:
    Salle(const std::string& nom);
    const std::string& nom() const;

    friend std::ostream& operator<<(std::ostream& os, const Salle& s);
};

#endif
