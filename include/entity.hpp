#ifndef ENTITY_HPP
#define ENTITY_HPP
#include <iostream>
#include <string>
#include <fstream>

#pragma pack(push,1)
class entity_class{
    private:
        uint32_t id;
        char username[32];
        char email[255];
    public:
        void set_id(int x);
        void set_username(std::string x);
        void set_email(std::string y);
        void put_file();
};
#pragma pack(pop)
#endif