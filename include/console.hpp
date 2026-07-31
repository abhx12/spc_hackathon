#ifndef CONSOLE_HPP
#define CONSOLE_HPP

#include "stringbuffer_class.hpp"
#include "worldstate.hpp"
#include "command.hpp"
#include <string>

class console {
private:
    stringbuffer obj;
    std::string x;
    worldstateclass world;
    CommandHandler cmd_handler;

public:
    void console_logic();
};

#endif