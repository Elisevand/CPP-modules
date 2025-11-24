#pragma once
#include <iostream>

class ScalarConverter {
    private:
    // cette methode s'appelle private unimplemented functions
        ScalarConverter();
        ScalarConverter(const ScalarConverter &);
        ScalarConverter &operator=(const ScalarConverter &);
        ~ScalarConverter();

    public:
        static void convert(std::string &str);
};

int isPseudoLitteral(std::string &str);
void is_char(std::string &str, char c, int i, float f, double d);
void is_float(std::string &str, char c, int i, float f, double d);
void is_double(std::string &str, char c, int i, float f, double d);
void is_int(std::string &str, char c, int i, float f, double d);
void print_impossible(void);
void print_all(char c, int i, float f, double d);
void print_char(char c, double value_before_cast);
void print_int(int i, double value_before_cast);
void print_float(float f);
void print_double(double d);
bool all_digits(std::string &str);
bool is_format_f(std::string &str);
bool is_format_d(std::string &str);



/*
        TOUTES LES NOTATIONS DES PREMIERES VIDEOS SONT ECRITES EN CAST C ET NON EN CAST C++

                    VIDEO 1 : Les deux types de conversion (=cast)
    int     a = 42;

            Conversion implicite:
    double  b = a;

            Conversion explicite:
    double  c = (double) a;

    Demotion de type: conversion qui resulte dans une perte
    de precision (p.ex: nombre a virgule -> entier). Ce cas est un cas sensible,
    a surveiller pour ne pas faire d'erreur de calcul.
    Il existe un flag (lequel?) pour le compilateur qui va interdire les
    conversion implicites qui engendreraient une
    perte de precision. 

*/
/*
                        VIDEO 2 : Reinterpretation = conversion identitaire
        Conversion identitaire = la valeur de base, apres conversion, garde
        les MEMES bits dans le MEME ordre = reinterpretation

        Il est possible de faire une "promotion", de passer d'un type
        vers un type plus precis, qui est l'inverse de la demotion ou on perd
        en precision.

        (void *) permet de contenir une adresse sur n'importe quel type
        
        float   a = 420.042f;

                Reinterpretation implicite
        void    *b = &a;

                Reinterpretation explicite
        void    *c = (void *) a;

        /!\ Toujours faire attention aux effets de demotion (perte de precision) lors
        des conversions implicites ET explicites.
        Par exemple si on essaye d'interpreter un float en int en passant par le
        type (void *), on va se retrouver avec une valeur aberrante de int car
        les bits ne sont pas enregistres de la meme maniere dans un float ou un int.
        Exemple:
        void    *d = &a;
        int     *e = d;
        e contiendra des valeurs aberrantes et pas 420 comme on pourrait le penser
        meme chose pour ce cas ci mais pour que le prochain programmeur comprenne
        qu'on cherchait bien a avoir ce comportement.
        int     *f = (int *) d;
*/
/* 
                        VIDEO 3 : Cas particulier de reinterpretation
        L'action de cast est a la fois une reinterpretation et un peu + en meme temps.
        On parle de cast "qualifier", qui est un mot cle comme "const" ou "volatile"


        Pour passer d'un type "const" vers un type non const avec un cast, le compilateur
        n'autorise que des cast explicites.
        Les conversions implicites ne compileront pas

        Exemple

        int             a = 42;
        int const       *b = &a;                        implicit type qualifier const
        int const       *c = (int const *) &a;          explicit type qualifier const

        int             *e = d;                         implicit demotion -> NE MARCHERA PAS,
                                                                car on pourrait sans le savoir acceder
                                                                a une variable de type const
        int             *f = (int *) d;                 explicit demotion -> marchera
*/
/*
                        VIDEO 4 : Cas particulier de reinterpretation : upcast et downcast
        Dans le cas ou une classe enfant herite d'une classe parent et on veut recast
        des pointeurs. C'est de la reinterpretation dans le contexte d'un arbre d'heritage de classe

        Upcast = conversion vers la base/le parent (sera toujours safe)
        Downcast = conversion vers l'enfant (potentiellement dangereux)

        Exemple

        class Parent                    {};
        class Child1: public Parent     {};
        class Child2: public Parent     {};

        Child1          a;

        Parent          *b = &a;                        implicit reinterpretation cast
        Parent          *c = (Parent *) &a;             explicit reinterpretation cast

        Parent          *d = &a;                        implicit UPCAST
        Child1          *e = d;                     /!\ implicit DOWNCAST -> ERREUR compilateur
        Child2          *f = (Child2 *) d;              explicit downcast -> compile mais 
                                                                problemes d'execution en fonction
                                                                de l'implementation de la classe


        MAIS A QUOI CA SERT ?
        Les classes permettent d'obtenir une nouvelle hierarchie de type ( pareil que int et float)
        En C++ on peut choisir un certain nombre de casts differents qui serviront a chaque situation differente
*/
/*
                LES NOTATIONS SUIVANTES SONT ECRITES EN CAST C++ ET PLUS EN CAST C

                        VIDEO 5 : Static cast

        On se retrouve donc avec 5 types de cast differents: conversion, reinterpretation,
                qualifier, downcast et upcast.

        Un outil donne en C++ pour ces types differents est le static cast.
        ecriture:
        type variable = static_cast<type>(var)          P.Ex: int a = static_cast<int>b

        Exemple avec hierarchie en reprenant Parent, Child1 et Child2 et une nouvelle classe

        class Unreleated {};

        Child1          a;

        Parent          *b = &a;
        Child1          *c = b;                                 implicit downcast -> toujours impossible
        Child2          *d = static_cast<Child2 *>(b);          explicit downcast en static_cast compilera
        
        Unrelated       *e = static_cast<Unrelated *>(&a);      explicit conversion -> Erreur de compilation

        Le compilateur grace a static_cast detecte que Unrelated n'a pas le meme type que
        Child1 et donc renvoie une erreur.

        But de static_cast : permettre de faire des conversions simples entre des 
        valeurs directes (cast le plus simple et le plus usuel) mais egalement de 
        realiser des upcast et des downcast sur une hierarchie de classe connue et
        empecher de faire des cast entre des hierarchies de classe qui ne sont
        pas liees.
*/
/*
                        VIDEO 6 : Dynamic cast
                        
        Particularite par rapport aux autres types de casts: il se deroule au "runtime" (= a l'execution).
        Tous les autres cast sont faits a la compilation, de maniere statique.
        Donc un programme peut compiler et le dynamic cast echouer pendant l'execution.
        Il faut donc mettre des protections au cas ou le dynamic cast echouerait.

        Deuxieme particularite: Le dynamic cast ne fonctionnera que dans le cas d'une instance
        polymorphique (au moins une des fonctions membres doit etre virtuelle dans la classe).

        RTTI : Runtime Type Information.

        Le dynamic cast s'utilise dans le cas d'un downcast et va verifier si ce downcast
        est possible ou non.

        Exemple des parents, avec la classe Parent virtuelle


*/