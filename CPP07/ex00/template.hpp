#pragma once
#include <iostream>

/*
    Comment ecrire une fonction template:

    template<typename T>
    T nom_fonction(T nom_param1, T nom_param2) {
    blabla fonction
    }


    ou T est un type de variable specifie par l'utilisateur
    lorsqu'il fait appel a la fonction
*/

template<typename T>
void swap(T n1, T n2) {
    T temp;
    temp = n1;
    n1 = n2;
    n2 = temp;
}

template<typename T>
T min(T n1, T n2) {
    return (n1 < n2 ? n1 : n2);
}

template<typename T> 
T max(T n1, T n2) {
    return (n1 > n2 ? n1 : n2);
}
