#!/bin/bash

g++ -std=c++17 -Iinclude \
src/main.cpp src/Simulation.cpp src/Rule.cpp \
-o automata -lsfml-graphics -lsfml-window -lsfml-system \
&& ./automata