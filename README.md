# Cellular Automata Simulator

A graphical Cellular Automata simulator built using **C++ and SFML**. The project currently focuses on Conway's Game of Life, with support for experimenting with different cellular automata rules.

## Features

- Interactive grid with mouse-based cell toggling
- Automatic simulation with Start/Pause controls
- Step-by-step generation using Next Generation
- Clear and Randomize grid options
- Adjustable simulation speed
- Live generation counter
- Multiple cellular automata rules:
  - **Conway's Game of Life** — B3/S23
  - **HighLife** — B36/S23
  - **Seeds** — B2/S

## Technologies Used

- C++17
- SFML 2.6
- Object-Oriented Programming
- Cellular Automata algorithms

## Image of Project
- <img width="1920" height="1079" alt="image" src="https://github.com/user-attachments/assets/e933f6a3-27f5-476d-b8d9-7c3de5cd519e" />


## Project Structure

```text
cellular-automata/
│
├── include/
│   ├── Simulation.hpp
│   └── Rule.hpp
│
├── src/
│   ├── main.cpp
│   ├── Simulation.cpp
│   └── Rule.cpp
│
├── run.sh
└── README.md
```

## Installation

### 1. Install dependencies

On Ubuntu/Debian-based Linux:

```bash
sudo apt update
sudo apt install g++ libsfml-dev
```

### 2. Clone the repository

```bash
git clone <YOUR_REPOSITORY_URL>
cd cellular-automata
```

### 3. Run the project

Make the script executable:

```bash
chmod +x run.sh
```

Start the simulator:

```bash
./run.sh
```

Alternatively, compile manually:

```bash
g++ -std=c++17 -Iinclude \
src/main.cpp src/Simulation.cpp src/Rule.cpp \
-o automata \
-lsfml-graphics -lsfml-window -lsfml-system
```

Then run:

```bash
./automata
```

## Controls

| Control | Action |
|---|---|
| Mouse click | Toggle a cell |
| Space | Start/Pause simulation |
| Next Generation | Advance one generation |
| Clear Grid | Remove all living cells |
| Randomize | Generate a random grid |
| Speed Slider | Adjust simulation speed |
| 1 | Conway's Game of Life |
| 2 | HighLife |
| 3 | Seeds |

## Cellular Automata Rules

Rules use the **B/S notation**:

- B = Birth: number of living neighbors required for a dead cell to become alive.
- S = Survival: number of living neighbors required for a living cell to remain alive.

For example, Conway's Game of Life uses B3/S23:

- A dead cell becomes alive if it has exactly 3 living neighbors.
- A living cell survives if it has 2 or 3 living neighbors.
- Otherwise, the cell dies.

## Learning Objectives

This project explores:

- Two-dimensional arrays and grid-based algorithms
- Object-oriented programming in C++
- Simulation and state transitions
- Event handling and graphical rendering with SFML
- Modular code architecture
- Cellular Automata and their behavior

## Future Improvements

- Add more cellular automata rules
- Save and load simulation patterns
- Implement custom rule creation
- Add predefined patterns such as Glider, Pulsar, and Gosper Glider Gun
- Improve rendering performance for larger grids

## License

This project is open source. Feel free to explore, modify, and improve it.
