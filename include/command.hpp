#ifndef COMMAND_HPP
#define COMMAND_HPP

#include "worldstate.hpp"
#include <string>
#include <vector>
#include <set>

struct Command {
    std::string type = "";
    unsigned int player_id = 0;
    std::string username = "";
    std::string email = "";
};

class CommandHandler {
private:
    std::vector<std::string> split(std::string str);
    std::set<int> distinct;

public:
    bool parse(std::string input, Command& out_cmd, std::string& error_msg);
    void execute(Command cmd, worldstateclass& world);
};

#endif