# 💣 Minesweeper Game

### A Classic Logic-Based Puzzle Game Built with C++

A console-based implementation of the classic Minesweeper game, developed using C++. Explore the board, discover hidden cells, and avoid randomly placed mines.

![C++](https://img.shields.io/badge/Language-C%2B%2B-blue?style=flat-square&logo=cplusplus)
![Game](https://img.shields.io/badge/Type-Console%20Game-0ea5e9?style=flat-square)
![Status](https://img.shields.io/badge/Status-In%20Development-orange?style=flat-square)

---

## 🎮 About the Project

Minesweeper is a logic-based puzzle game where players explore a hidden grid while avoiding mines.

This project recreates the core Minesweeper mechanics using C++. It focuses on dynamic board creation, random mine placement, and neighboring-cell detection.

The goal is to apply fundamental programming concepts through the development of a practical and interactive game.

## ✨ Features

- 💣 Random mine placement.
- 🧩 Dynamic 2D game board using vectors.
- 📐 Support for different board dimensions.
- 🔢 Detection of neighboring mines.
- 🛠️ Modular programming using functions and header files.
- ⚡ Console-based gameplay.

## 🧰 Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Core programming language |
| 2D Vectors | Dynamic board management |
| Functions | Organizing game logic |
| Random Number Generation | Mine placement |
| Header Files | Code organization |
| Loops & Conditions | Board processing and mine detection |

## 📂 Project Structure

```text
Minesweeper-Game/
│
├── main.cpp
├── rnd_mine.h
└── README.md
```

## ⚙️ How the Game Works

**1. Board Initialization**

A two-dimensional vector creates the game board and initializes its cells.

**2. Random Mine Placement**

Mines are placed at random positions while avoiding duplicate placements.

**3. Neighbor Detection**

The program checks surrounding cells using nested loops and boundary conditions to identify neighboring mines.

## 🚀 Getting Started

### Prerequisites

- C++ compiler (GCC or MinGW)
- Visual Studio Code or another C++ IDE

### Installation

**1. Clone the repository**

```bash
git clone https://github.com/aanishmasih/Minesweeper-Game.git
```

**2. Open the project directory**

```bash
cd Minesweeper-Game
```

**3. Compile the program**

```bash
g++ main.cpp -o minesweeper
```

**4. Run the game**

Windows:

```bash
.\minesweeper.exe
```

Linux / macOS:

```bash
./minesweeper
```

## 🧠 Concepts Practiced

- Two-dimensional vectors
- Random number generation
- Nested loops
- Conditional statements
- Functions and modular programming
- Boundary checking
- Logical problem-solving
- Git and GitHub collaboration

## 👨‍💻 Contributors

| Name | Contribution |
|---|---|
| Aanish Masih | Project development |
| Shanker Raj | Project development |

## 🔮 Future Improvements

- Multiple difficulty levels
- Interactive cell selection
- Mine flagging system
- Win and loss detection
- Game timer and scoring
- Graphical user interface (GUI)

## 🤝 Collaboration

This project is developed collaboratively using Git and GitHub. It provides practical experience in teamwork, version control, and collaborative software development.

## 📌 Project Status

**Currently in Development**

New features and improvements will be introduced as the project evolves.

---

### ⭐ Built with C++ | Driven by Logic | Inspired by Classic Minesweeper

Thanks for visiting our project!
