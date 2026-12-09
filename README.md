# Tic-Tac-Toe (C++ / MFC / MVC)

A classic desktop Tic-Tac-Toe application written in C++ using **Microsoft Foundation Classes (MFC)** and structured according to the **Model-View-Controller (MVC)** architectural pattern.

## Features
* Classic 3x3 two-player Tic-Tac-Toe gameplay
* Clean separation of game logic, UI rendering, and user input handling via MVC
* Native Windows desktop interface built with MFC

## Architecture (MVC)
* **Model:** Manages the 3x3 board state, active player turns, move validation, and win/draw detection.
* **View:** Handles rendering the game board, player symbols (`X` / `O`), and status updates within the MFC window.
* **Controller:** Processes mouse clicks/user actions, coordinates updates between the View and Model, and handles game resets.

## Getting Started

### Prerequisites
* Windows 10 / 11
* Visual Studio (2022 or 2026) with the **Desktop development with C++** workload and **MFC** components installed

### Build & Run
1. Clone the repository:
   ```bash
   git clone [https://github.com/AltF427/tictactoe-mfc-mvc.git](https://github.com/AltF427/tictactoe-mfc-mvc.git)
