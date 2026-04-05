#include "Serializer.hpp"

int main()
{
    Data data = {"hello"};

    uintptr_t raw = Serializer::serialize(&data);
    Data *ptr = Serializer::deserialize(raw);

    std::cout << "Original data: msg = " << data.msg << std::endl;
    std::cout << "Deserialized data: msg = " << ptr->msg << std::endl;

    return 0;
}
