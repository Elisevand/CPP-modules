#include "Serialize.hpp"
#include <iostream>

int main() {
    Data data;
    data.i = 42;

    std::cout << "---- Before serializing ----" << std::endl;
    std::cout << "Value i: " << data.i << std::endl;
    std::cout << "Address: " << &data << std::endl;
    
    std::cout << "---- Serializing ----" << std::endl;
    uintptr_t serialized = Serializer::serialize(&data);
    std::cout << "Serialized (as integer): " << serialized << std::endl;

    Data* deserialized = Serializer::deserialize(serialized);
    
    std::cout << "---- After serializing ----" << std::endl;
    std::cout << "Value i: " << deserialized->i << std::endl;
    std::cout << "Address: " << deserialized << std::endl;

    return 0;
}