#include "superhero.h"

// Constructor
Superhero::Superhero(std::string* f, std::string* l, std::string* h) {
    firstName = new std::string(*f);
    lastName = new std::string(*l);
    heroName = new std::string(*h);
}

// Copy constructor
Superhero::Superhero(const Superhero& other) {
    firstName = new std::string(*other.firstName);
    lastName = new std::string(*other.lastName);
    heroName = new std::string(*other.heroName);
}

// Destructor
Superhero::~Superhero() {
    delete firstName;
    delete lastName;
    delete heroName;
}

// Assignment operator
Superhero& Superhero::operator=(const Superhero& other) {
    if (this != &other) {
        delete firstName;
        delete lastName;
        delete heroName;
        firstName = new std::string(*other.firstName);
        lastName = new std::string(*other.lastName);
        heroName = new std::string(*other.heroName);
    }
    return *this;
}

// Getter
std::string Superhero::getHeroName() const {
    return *heroName;
}

// Equality
bool Superhero::operator==(const Superhero& other) const {
    return (*firstName == *other.firstName) && (*lastName == *other.lastName);
}

// Less than
bool Superhero::operator<(const Superhero& other) const {
    if (*lastName == *other.lastName) {
        return *firstName < *other.firstName;
    }
    return *lastName < *other.lastName;
}

// Output
std::ostream& operator<<(std::ostream& out, const Superhero& s) {
    out << *s.firstName << " " << *s.lastName;
    return out;
}

