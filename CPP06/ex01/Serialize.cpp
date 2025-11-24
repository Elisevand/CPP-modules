#include "Serialize.hpp"

// Serialization : convertir un pointeur (adresse memoire) en entier pour le "transporter"
// on va "transporter" les donnees de Data grace a un uintptr (pointeur en integer)
// ce pointeur aura une valeur differente des valeurs contenues dans Data car il 
// contient l'adresse ou est stocke data.
// parce qu'un pointeur est stocke differement en memoire qu'un int,
// on passe par un reinterpret_cast et pas un static_cast
// reinterpret_cast "reconvertit" les bits du pointeur comme en entier

// /!\ LES BITS NE CHANGENT JAMAIS, C'EST LEUR INTERPRETATION QUI EST DIFFERENTE
// et int et pointeur sont des types fondamentalement incompatibles

uintptr_t Serializer::serialize(Data *ptr) {
    return reinterpret_cast<uintptr_t>(ptr);
}

// ensuite on fait le chemin inverse.
// le pointeur aura toujours le meme int, il faudra ensuite avec reinterpret_cast
// transformer les bits de l'entier en pointeur
Data *Serializer::deserialize(uintptr_t raw) {
    return reinterpret_cast<Data*>(raw);
}
