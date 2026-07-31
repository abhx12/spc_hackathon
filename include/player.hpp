#ifndef PLAYER_HPP
#define PLAYER_HPP

#include <string>

class player_cls {
private:
    unsigned int id;
    std::string username;
    std::string email;

public:
    void set_id(unsigned int x);
    void set_username(std::string y);
    void set_email(std::string z);

    unsigned int get_id() const;
    std::string get_username() const;
    std::string get_email() const;
};

#endif