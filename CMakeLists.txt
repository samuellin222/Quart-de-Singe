cmake_minimum_required(VERSION 4.3)
project(Quart_de_Singe C)

set(CMAKE_C_STANDARD 11)


include_directories(.)

add_executable(Quart_de_Singe
        constants.h
        dictionnaire.c
        dictionnaire.h
        joueur.h
        manche.c
        manche.h
        Partie.h
        Partie.c
        manche.c
        joueur.c)
