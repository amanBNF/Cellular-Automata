
// #include <SFML/Graphics.hpp>
// #include <iostream>
// using namespace std;

// const int ROWS = 30;
// const int COLS = 50;
// const int CELL_SIZE = 20;

// int main() {

//     sf::RenderWindow window(
//         sf::VideoMode(COLS * CELL_SIZE, ROWS * CELL_SIZE),
//         "Cellular Automata - Game of Life"
//     );

//     window.setFramerateLimit(60);

//     while(window.isOpen()) {

//         sf::Event event;

//         while(window.pollEvent(event)) {

//             if(event.type == sf::Event::Closed) {
//                 window.close();
//             }
//         }

//         window.clear(sf::Color(20, 20, 20));

//         // Draw grid
//         sf::RectangleShape cell(
//             sf::Vector2f(CELL_SIZE - 1, CELL_SIZE - 1)
//         );

//         cell.setFillColor(sf::Color(50, 200, 100));

//         for(int i = 0; i < ROWS; i++) {
//             for(int j = 0; j < COLS; j++) {

//                 cell.setPosition(
//                     j * CELL_SIZE,
//                     i * CELL_SIZE
//                 );

//                 window.draw(cell);
//             }
//         }

//         window.display();
//     }

//     return 0;
// }




// #include <SFML/Graphics.hpp>
// #include <bits/stdc++.h>
// using namespace std;

// const int ROWS = 30;
// const int COLS = 50;
// const int CELL_SIZE = 20;

// vector<vector<int>> grid(
//     ROWS, vector<int>(COLS, 0)
// );

// int main() {

//     sf::RenderWindow window(
//         sf::VideoMode(COLS * CELL_SIZE, ROWS * CELL_SIZE),
//         "Cellular Automata - Game of Life"
//     );

//     window.setFramerateLimit(60);

//     sf::RectangleShape cell(
//         sf::Vector2f(CELL_SIZE - 1, CELL_SIZE - 1)
//     );

//     while(window.isOpen()) {

//         sf::Event event;

//         while(window.pollEvent(event)) {

//             if(event.type == sf::Event::Closed) {
//                 window.close();
//             }

//             // Mouse interaction
//             if(event.type == sf::Event::MouseButtonPressed) {

//                 if(event.mouseButton.button == sf::Mouse::Left) {

//                     int x = event.mouseButton.x;
//                     int y = event.mouseButton.y;

//                     int row = y / CELL_SIZE;
//                     int col = x / CELL_SIZE;

//                     if(row >= 0 && row < ROWS &&
//                        col >= 0 && col < COLS) {

//                         grid[row][col] = !grid[row][col];
//                     }
//                 }
//             }
//         }

//         window.clear(sf::Color(20, 20, 20));

//         // Draw cells
//         for(int i = 0; i < ROWS; i++) {
//             for(int j = 0; j < COLS; j++) {

//                 cell.setPosition(
//                     j * CELL_SIZE,
//                     i * CELL_SIZE
//                 );

//                 if(grid[i][j] == 1) {
//                     cell.setFillColor(sf::Color(50, 220, 100));
//                 }
//                 else {
//                     cell.setFillColor(sf::Color(35, 35, 35));
//                 }

//                 window.draw(cell);
//             }
//         }

//         window.display();
//     }

//     return 0;
// }



// #include <SFML/Graphics.hpp>
// #include <bits/stdc++.h>
// using namespace std;

// const int ROWS = 30;
// const int COLS = 50;
// const int CELL_SIZE = 20;

// vector<vector<int>> grid(
//     ROWS, vector<int>(COLS, 0)
// );

// // Count alive neighbors
// int countNeighbors(int r, int c) {

//     int count = 0;

//     for(int dr = -1; dr <= 1; dr++) {
//         for(int dc = -1; dc <= 1; dc++) {

//             if(dr == 0 && dc == 0)
//                 continue;

//             int nr = r + dr;
//             int nc = c + dc;

//             if(nr >= 0 && nr < ROWS &&
//                nc >= 0 && nc < COLS) {

//                 count += grid[nr][nc];
//             }
//         }
//     }

//     return count;
// }

// // Calculate next generation
// void nextGeneration() {

//     vector<vector<int>> next(
//         ROWS, vector<int>(COLS, 0)
//     );

//     for(int i = 0; i < ROWS; i++) {
//         for(int j = 0; j < COLS; j++) {

//             int neighbors = countNeighbors(i, j);

//             if(grid[i][j] == 1) {

//                 if(neighbors == 2 || neighbors == 3)
//                     next[i][j] = 1;

//             }
//             else {

//                 if(neighbors == 3)
//                     next[i][j] = 1;

//             }
//         }
//     }

//     grid = next;
// }

// int main() {

//     sf::RenderWindow window(
//         sf::VideoMode(COLS * CELL_SIZE, ROWS * CELL_SIZE),
//         "Cellular Automata - Game of Life"
//     );

//     window.setFramerateLimit(60);

//     sf::RectangleShape cell(
//         sf::Vector2f(CELL_SIZE - 1, CELL_SIZE - 1)
//     );

//     // Simulation controls
//     bool running = false;

//     sf::Clock clock;
//     sf::Time accumulator = sf::Time::Zero;

//     // One generation every 200 milliseconds
//     sf::Time generationTime =
//         sf::milliseconds(200);

//     while(window.isOpen()) {

//         sf::Event event;

//         while(window.pollEvent(event)) {

//             if(event.type == sf::Event::Closed) {
//                 window.close();
//             }

//             // Keyboard controls
//             if(event.type == sf::Event::KeyPressed) {

//                 // Space: Start / Pause
//                 if(event.key.code == sf::Keyboard::Space) {
//                     running = !running;
//                     accumulator = sf::Time::Zero;
//                 }

//                 // N: Next generation manually
//                 if(event.key.code == sf::Keyboard::N && !running) {
//                     nextGeneration();
//                 }
//             }

//             // Mouse interaction
//             if(event.type == sf::Event::MouseButtonPressed) {

//                 if(event.mouseButton.button == sf::Mouse::Left) {

//                     int x = event.mouseButton.x;
//                     int y = event.mouseButton.y;

//                     int row = y / CELL_SIZE;
//                     int col = x / CELL_SIZE;

//                     if(row >= 0 && row < ROWS &&
//                        col >= 0 && col < COLS) {

//                         grid[row][col] = !grid[row][col];
//                     }
//                 }
//             }
//         }

//         // Automatic generation updates
//         sf::Time elapsed = clock.restart();

//         if(running) {

//             accumulator += elapsed;

//             while(accumulator >= generationTime) {

//                 nextGeneration();

//                 accumulator -= generationTime;
//             }
//         }

//         // Rendering
//         window.clear(sf::Color(20, 20, 20));

//         for(int i = 0; i < ROWS; i++) {
//             for(int j = 0; j < COLS; j++) {

//                 cell.setPosition(
//                     j * CELL_SIZE,
//                     i * CELL_SIZE
//                 );

//                 if(grid[i][j] == 1) {
//                     cell.setFillColor(
//                         sf::Color(50, 220, 100)
//                     );
//                 }
//                 else {
//                     cell.setFillColor(
//                         sf::Color(35, 35, 35)
//                     );
//                 }

//                 window.draw(cell);
//             }
//         }

//         window.display();
//     }

//     return 0;
// }



#include <SFML/Graphics.hpp>
#include <bits/stdc++.h>
#include "Simulation.hpp"
using namespace std;

const int ROWS = 30;
const int COLS = 40;
const int CELL_SIZE = 20;

const int GRID_WIDTH = COLS * CELL_SIZE;
const int GRID_HEIGHT = ROWS * CELL_SIZE;
const int PANEL_WIDTH = 240;

const int WINDOW_WIDTH = GRID_WIDTH + PANEL_WIDTH;
const int WINDOW_HEIGHT = GRID_HEIGHT;

vector<vector<int>> grid(
    ROWS, vector<int>(COLS, 0)
);

// ---------------- SIMULATION LOGIC ----------------
// Can create this in other files also

int countNeighbors(int r, int c) {

    int count = 0;

    for(int dr = -1; dr <= 1; dr++) {
        for(int dc = -1; dc <= 1; dc++) {

            if(dr == 0 && dc == 0)
                continue;

            int nr = r + dr;
            int nc = c + dc;

            if(nr >= 0 && nr < ROWS &&
               nc >= 0 && nc < COLS) {

                count += grid[nr][nc];
            }
        }
    }

    return count;
}

void nextGeneration() {

    vector<vector<int>> next(
        ROWS, vector<int>(COLS, 0)
    );

    for(int i = 0; i < ROWS; i++) {
        for(int j = 0; j < COLS; j++) {

            int neighbors = countNeighbors(i, j);

            if(grid[i][j] == 1) {

                if(neighbors == 2 || neighbors == 3)
                    next[i][j] = 1;

            }
            else {

                if(neighbors == 3)
                    next[i][j] = 1;

            }
        }
    }

    grid = next;
}

// ---------------- BUTTON STRUCTURE ----------------

struct Button {
    sf::RectangleShape shape;
    sf::Text text;
};

Button createButton(
    sf::Font& font,
    string label,
    float x,
    float y
) {

    Button btn;

    btn.shape.setSize(sf::Vector2f(180, 42));
    btn.shape.setPosition(x, y);
    btn.shape.setFillColor(sf::Color(45, 55, 65));

    btn.text.setFont(font);
    btn.text.setString(label);
    btn.text.setCharacterSize(15);
    btn.text.setFillColor(sf::Color::White);

    sf::FloatRect bounds = btn.text.getLocalBounds();

    btn.text.setPosition(
        x + (180 - bounds.width) / 2 - bounds.left,
        y + (42 - bounds.height) / 2 - bounds.top
    );

    return btn;
}

bool clicked(Button& btn, int x, int y) {

    return btn.shape.getGlobalBounds().contains(
        static_cast<float>(x),
        static_cast<float>(y)
    );
}

void updateButton(Button& btn, string label) {

    btn.text.setString(label);

    sf::FloatRect bounds = btn.text.getLocalBounds();

    sf::Vector2f pos = btn.shape.getPosition();

    btn.text.setPosition(
        pos.x + (180 - bounds.width) / 2 - bounds.left,
        pos.y + (42 - bounds.height) / 2 - bounds.top
    );
}

// ---------------- MAIN ----------------

int main() {

    sf::RenderWindow window(
        sf::VideoMode(WINDOW_WIDTH, WINDOW_HEIGHT),
        "Cellular Automata - Game of Life"
    );

    window.setFramerateLimit(60);

    // Load font
    sf::Font font;

    if(!font.loadFromFile(
        "/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf"
    )) {
        cout << "Font loading failed!\n";
        return 1;
    }

    // Create buttons
    Button startBtn = createButton(font, "Start", 830, 100);
    Button stepBtn = createButton(font, "Next Generation", 830, 155);
    Button clearBtn = createButton(font, "Clear Grid", 830, 210);
    Button randomBtn = createButton(font, "Randomize", 830, 265);

    bool running = false;

    int generation = 0;
    int speed = 5;  // Generations per second

    sf::Clock clock;
    sf::Time accumulator = sf::Time::Zero;

    mt19937 rng(random_device{}());

    // Slider dimensions
    const float sliderX = 830;
    const float sliderY = 400;
    const float sliderWidth = 180;

    auto updateSpeed = [&](float mouseX) {

        float value = (mouseX - sliderX) / sliderWidth;

        value = max(0.0f, min(1.0f, value));

        speed = 1 + static_cast<int>(value * 19);
    };

    // Generation label
    sf::Text generationText;
    generationText.setFont(font);
    generationText.setCharacterSize(15);
    generationText.setFillColor(sf::Color::White);
    generationText.setPosition(830, 460);

    // Speed label
    sf::Text speedText;
    speedText.setFont(font);
    speedText.setCharacterSize(15);
    speedText.setFillColor(sf::Color::White);
    speedText.setPosition(830, 365);

    // Panel title
    sf::Text title;
    title.setFont(font);
    title.setString("GAME OF LIFE");
    title.setCharacterSize(20);
    title.setFillColor(sf::Color(80, 230, 140));
    title.setPosition(830, 35);

    // Slider
    sf::RectangleShape slider(
        sf::Vector2f(sliderWidth, 5)
    );

    slider.setPosition(sliderX, sliderY);
    slider.setFillColor(sf::Color(80, 80, 80));

    sf::CircleShape knob(8);
    knob.setFillColor(sf::Color(80, 230, 140));

    while(window.isOpen()) {

        sf::Event event;

        while(window.pollEvent(event)) {

            if(event.type == sf::Event::Closed) {
                window.close();
            }

            // Keyboard controls
            if(event.type == sf::Event::KeyPressed) {

                if(event.key.code == sf::Keyboard::Space) {

                    running = !running;
                    accumulator = sf::Time::Zero;
                }

                if(event.key.code == sf::Keyboard::N && !running) {

                    nextGeneration();
                    generation++;
                }
            }

            // Mouse click
            if(event.type == sf::Event::MouseButtonPressed &&
               event.mouseButton.button == sf::Mouse::Left) {

                int x = event.mouseButton.x;
                int y = event.mouseButton.y;

                // Grid interaction
                if(x >= 0 && x < GRID_WIDTH &&
                   y >= 0 && y < GRID_HEIGHT) {

                    int row = y / CELL_SIZE;
                    int col = x / CELL_SIZE;

                    grid[row][col] = !grid[row][col];
                }

                // Start / Pause
                else if(clicked(startBtn, x, y)) {

                    running = !running;
                    accumulator = sf::Time::Zero;
                }

                // Next generation
                else if(clicked(stepBtn, x, y) && !running) {

                    nextGeneration();
                    generation++;
                }

                // Clear
                else if(clicked(clearBtn, x, y)) {

                    grid.assign(
                        ROWS, vector<int>(COLS, 0)
                    );

                    generation = 0;
                    running = false;
                    accumulator = sf::Time::Zero;
                }

                // Randomize
                else if(clicked(randomBtn, x, y)) {

                    uniform_int_distribution<int> dist(0, 1);

                    for(int i = 0; i < ROWS; i++) {
                        for(int j = 0; j < COLS; j++) {
                            grid[i][j] = dist(rng);
                        }
                    }

                    generation = 0;
                    running = false;
                    accumulator = sf::Time::Zero;
                }

                // Slider
                else if(x >= sliderX && x <= sliderX + sliderWidth &&
                        y >= sliderY - 15 && y <= sliderY + 15) {

                    updateSpeed(x);
                }
            }

            // Drag slider
            if(event.type == sf::Event::MouseMoved &&
               sf::Mouse::isButtonPressed(sf::Mouse::Left)) {

                int x = event.mouseMove.x;
                int y = event.mouseMove.y;

                if(y >= sliderY - 15 && y <= sliderY + 15 &&
                   x >= sliderX - 10 &&
                   x <= sliderX + sliderWidth + 10) {

                    updateSpeed(x);
                }
            }
        }

        // Automatic simulation
        sf::Time elapsed = clock.restart();

        if(running) {

            accumulator += elapsed;

            sf::Time interval =
                sf::seconds(1.0f / speed);

            while(accumulator >= interval) {

                nextGeneration();
                generation++;

                accumulator -= interval;
            }
        }

        // ---------------- DRAWING ----------------

        window.clear(sf::Color(18, 18, 22));

        // Draw grid background
        sf::RectangleShape background(
            sf::Vector2f(GRID_WIDTH, GRID_HEIGHT)
        );

        background.setFillColor(sf::Color(25, 25, 30));
        window.draw(background);

        // Draw cells
        sf::RectangleShape cell(
            sf::Vector2f(CELL_SIZE - 1, CELL_SIZE - 1)
        );

        for(int i = 0; i < ROWS; i++) {
            for(int j = 0; j < COLS; j++) {

                cell.setPosition(
                    j * CELL_SIZE,
                    i * CELL_SIZE
                );

                if(grid[i][j] == 1) {

                    cell.setFillColor(
                        sf::Color(60, 220, 130)
                    );

                }
                else {

                    cell.setFillColor(
                        sf::Color(35, 35, 42)
                    );
                }

                window.draw(cell);
            }
        }

        // Draw panel background
        sf::RectangleShape panel(
            sf::Vector2f(PANEL_WIDTH, WINDOW_HEIGHT)
        );

        panel.setPosition(GRID_WIDTH, 0);
        panel.setFillColor(sf::Color(30, 30, 38));

        window.draw(panel);

        // Update Start/Pause button
        updateButton(
            startBtn,
            running ? "Pause" : "Start"
        );

        // Draw buttons
        auto drawButton = [&](Button& btn) {

            window.draw(btn.shape);
            window.draw(btn.text);
        };

        drawButton(startBtn);
        drawButton(stepBtn);
        drawButton(clearBtn);
        drawButton(randomBtn);

        // Draw title
        window.draw(title);

        // Speed label
        speedText.setString(
            "Speed: " + to_string(speed) + " gen/sec"
        );

        window.draw(speedText);

        // Slider
        window.draw(slider);

        float knobX = sliderX +
            ((speed - 1) / 19.0f) * sliderWidth;

        knob.setPosition(knobX - 8, sliderY - 6);

        window.draw(knob);

        // Generation counter
        generationText.setString(
            "Generation: " + to_string(generation)
        );

        window.draw(generationText);

        window.display();
    }

    return 0;
}
