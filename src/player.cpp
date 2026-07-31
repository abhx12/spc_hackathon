#include "../include/player.hpp"

void player_cls::set_id(unsigned int x) {
    id=x;
}

void player_cls::set_username(std::string y) {
    username=y;
}

void player_cls::set_email(std::string z) {
    email=z;
}

unsigned int player_cls::get_id() const {
    return id;
}

std::string player_cls::get_username() const {
    return username;
}

std::string player_cls::get_email() const {
    return email;
}