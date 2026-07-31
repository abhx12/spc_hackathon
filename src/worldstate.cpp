#include "../include/worldstate.hpp"

void worldstateclass::set_player(player_cls obj) {
    active_players.push_back(obj);
}

const std::vector<player_cls>& worldstateclass::get_players() const {
    return active_players;
}
