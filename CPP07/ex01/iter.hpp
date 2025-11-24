#pragma once
#include <iostream>

/*
    On donne en parametre un pointeur sur une array, qui
    peut contenir des std::str, des char, des int, etc.
    On ne definit pas le type pour que tous les types
    puissent marcher

    void (*f)(T&) 

    void -> est le type de retrour de la fonction passee
    *f -> pointeur vers une fonction
    T& -> la fonction prend une reference modifiable sur un type T
    T const& -> variante de lecture seule

    une autre maniere de faire st void (&f)(T&)
    comme ca on evite d'avoir un pointeur NULL, car
    une reference ne peut jamais etre NULL
*/

template<typename T>
void iter(T *ptr, std::size_t length, void (*f)(T&)) {
    for (size_t i = 0; i < length; ++i)
        f(ptr[i]);
}

template<typename T>
void iter(const T *ptr, std::size_t length, void (*f)(T const&)) {
    for (size_t i = 0; i < length; ++i)
        f(ptr[i]);
}
