#ifndef WORLDSTATE_HPP
#define WORLDSTATE_HPP

#include "player.hpp"
#include <vector>

class worldstateclass {
private:
    std::vector<player_cls> active_players;

public:
    void set_player(player_cls obj);
    const std::vector<player_cls>& get_players() const;
};

#endif