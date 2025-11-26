#pragma once
#include "cutie.hpp"
#include <string>

class Puppy : public Cutie {
public:
    Puppy() : Cutie("Fluffy little puppy", 10) {}
    std::string get_description() override { return "Fluffy little puppy"; }
    int get_cuteness_rating() override { return 10; }
};

class Kitty : public Cutie {
public:
    Kitty() : Cutie("Adorable tiny kitten", 9) {}
    std::string get_description() override { return "Adorable tiny kitten"; }
    int get_cuteness_rating() override { return 9; }
};

class PygmyMarmoset : public Cutie {
public:
    PygmyMarmoset() : Cutie("Smallest monkey ever", 10) {}
    std::string get_description() override { return "Smallest monkey ever"; }
    int get_cuteness_rating() override { return 10; }
};