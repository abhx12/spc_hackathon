#include "../include/command.hpp"
#include <iostream>
#include <sstream>

std::vector<std::string> CommandHandler::split(std::string str) {
    std::vector<std::string> tokens;
    std::stringstream ss(str);
    std::string word;
    while (ss >> word) {
        tokens.push_back(word);
    }
    return tokens;
}

bool CommandHandler::parse(std::string input, Command& out_cmd, std::string& error_msg) {
    std::vector<std::string> tokens = split(input);

    if (tokens.empty()) {
        error_msg = "Error: empty command.";
        return false;
    }

    std::string first_word = tokens[0];
    for (int i = 0; i < first_word.length(); i++) {
        if (first_word[i] >= 'a' && first_word[i] <= 'z') {
            first_word[i] = first_word[i] - 32;
        }
    }

    if (first_word == "SPAWN") {
        if (tokens.size() != 5 || tokens[1] != "PLAYER") {
            error_msg = "Error: Invalid syntax.";
            return false;
        }

        std::string id_str = tokens[2];
        for (int i = 0; i < id_str.length(); i++) {
            if (id_str[i] <= '0' || id_str[i] > '9') {
                error_msg = "Error: ID must be positive.";
                return false;
            }
        }

        int id = std::stoi(id_str);
        if (id <= 0) {
            error_msg = "Error: ID must be positive.";
            return false;
        }

        if (tokens[3].length() > 32) {
            error_msg = "Error: username too long (max 32 chars).";
            return false;
        }

        if (tokens[4].length() > 255) {
            error_msg = "Error: email too long (max 255 chars).";
            return false;
        }
        for(int dis:distinct){
            if(dis==id){
                error_msg="Error:Not a distinct id";
                return false;
            }
        }
        distinct.insert(id);
        out_cmd.type = "SPAWN";
        out_cmd.player_id = id;
        out_cmd.username = tokens[3];
        out_cmd.email = tokens[4];
        return true;

    } else if (first_word == "LIST") {
        if (tokens.size() != 2 || tokens[1] != "PLAYERS") {
            error_msg = "Error: Invalid syntax for LIST. Expected LIST PLAYERS";
            return false;
        }
        out_cmd.type = "LIST";
        return true;
    }

    error_msg = "Error: Unknown world command.";
    return false;
}

void CommandHandler::execute(Command cmd, worldstateclass& world) {
    if (cmd.type == "SPAWN") {
        player_cls p;
        p.set_id(cmd.player_id);
        p.set_username(cmd.username);
        p.set_email(cmd.email);
        world.set_player(p);
        std::cout << "Spawned.\n";
    } else if (cmd.type == "LIST") {
        std::vector<player_cls> players = world.get_players();
        for (int i = 0; i < players.size(); i++) {
            std::cout << "[" << players[i].get_id() << "] " << players[i].get_username() << " <"<< players[i].get_email() << ">\n";
        }
        std::cout << players.size() << " entities.\n";
    }
}