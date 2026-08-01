#include "../include/entity.hpp"
#include <iostream>
#include <string>
#include <fstream>

void entity_class::set_id(int x){
    id=x;
}
void entity_class::set_username(std::string x){
    std::strncpy(username,x,sizeof(username)-1);
}
void entity_class::set_email(std::string y){
    std::strncpy(username,y,sizeof(email)-1);
}
void entity_class::put_file(){
    std::ofstream f("players.dat",std::ios::out | std::ios::binary);
    if(!f){
        std::cerr<<"Error: Can't open the file";
        return; 
    }
    f.write(reinterpret_cast<const char*>(this),sizeof(entity_class));
    f.close();
}
