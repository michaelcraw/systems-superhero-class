#ifndef SUPERHERO_H
#define SUPERHERO_H

#include <string>
#include <iostream>

class Superhero {
private:
    std::string* firstName;
    std::string* lastName;
    std::string* heroName;

public:
    // Constructor
    Superhero(std::string* f, std::string* l, std::string* h);

    // Copy constructor
    Superhero(const Superhero& other);

    // Destructor
    ~Superhero();

    // Assignment operator
    Superhero& operator=(const Superhero& other);

    // Get hero name
    std::string getHeroName() const;

    // Equality operator
    bool operator==(const Superhero& other) const;

    // Less than operator
    bool operator<(const Superhero& other) const;

    // Output operator
    friend std::ostream& operator<<(std::ostream& out, const Superhero& s);
};

#endif
