#pragma once
#include <iostream>

#define HIT_POINTS_ClAPTRAP 10

class ClapTrap {
    private:
        std::string _name;
        int _hit_points;
        int _energy_points;
        int _attack_damage;
    public:
        ClapTrap();
        ClapTrap(const std::string &name);
        ClapTrap(const ClapTrap &other);
        ClapTrap &operator=(const ClapTrap &other);
        ~ClapTrap();

        void attack(const std::string &target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
};

bool canAttack(int energy_points, int hit_points);
void printNoAttackMessage(const std::string &name);
void printAttackMessage(const std::string &name, const std::string &target, int attack_damage);
bool canTakeDamage(int hit_points);
void printNoTakeDamageMessage(const std::string &name);
void printTakeDamageMessage(const std::string &name, unsigned int amount);
bool canBeRepaired(int energy_points, int hit_points);
void printNoBeRepairedMessage(const std::string &name);
void printBeRepairedMessage(const std::string &name, unsigned int amount);
