# C-TicTacToe 🎮

An interactive, two-player Tic-Tac-Toe game developed in **C**. This project features custom player registration, logic-based turn priority, and an "Evolution" mode that upgrades the game board upon a draw.

## 🌟 Key Features

* **Smart Player Registration:** Players enter unique names (validated via `strcmp`).
    * Age validation (1-120) ensures realistic inputs.
* **Junior Priority Logic:** The system automatically grants the first move to the **youngest player**.
* **Custom Symbols:** The starting player chooses between 'X' or 'O', and the second player is assigned the remaining symbol.
* **Evolution Mode:**  Initially played on a classic **3x3 grid**.
    * In the event of a draw, players can opt to "evolve" the match into a more complex **4x4 grid** to determine the ultimate winner.


## 🛠 Technical Implementation

* **Data Structures:**  `char tic[3][3]` and `char tac[4][4]` for board management.
    * `char` arrays for player name strings.
* **Game Logic:**
    * Coordinate-based moves (Input format: `row column`).
    * Win condition checks for horizontal, vertical, and diagonal patterns on both 3x3 and 4x4 scales.
    * Boundary and "position taken" validation for all user inputs.

## 🚀 How to Run

1.  **Compile:**
    ```bash
    gcc "tic tac toe.c" -o tictactoe
    ```
2.  **Execute:**
    ```bash
    ./tictactoe
    ```

## 🎮 Gameplay Instructions

1.  Enter names and ages when prompted.
2.  The younger player selects 'X' or 'O'.
3.  Enter your move using space-separated numbers (e.g., `1 1` for the center on a 3x3 grid).
    * *Note: In C, array indexing starts at 0, so 1 1 is actually the middle cell.*
4.  If a draw occurs, type `yes` to play again on the upgraded 4x4 board!

---
**Course:** Programming 1 (1st Semester)  
**Academic Year:** 2023 - 2024  
**Author:** Tsitlakidis Christos