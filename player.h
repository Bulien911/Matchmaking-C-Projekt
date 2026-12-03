#ifndef PLAYER_H
#define PLAYER_H

#include <stdio.h>

// Definition der Rollen als Worte

typedef enum ROLES {

    TOP = 1,
    JUNGLE,    
    MID,
    ADC,
    SUP,

} Role;


// Spieler als Struktur definieren

typedef struct Players {

    int id;
    char name[32];
    int sr;
    int  mmr;
    Role role;
    int group_id;
    int wins;
    int losses;

} Player;

void loadPlayersFromFile(const char *filename, Player *players, int *numPlayers);











#endif