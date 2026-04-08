
// Este código es de dominio público.
// angel.rodriguez@udit.es

#pragma once

#include "Board.hpp"

namespace model
{

    struct Game_Data
    {

        static Game_Data & instance ()
        {
            static Game_Data game_data;
            return game_data;
        }

        Board board;

    };

}
