🚗 Rush Hour Game (C++ / OpenGL)
📌 Project Overview
Rush Hour Game is a 2D arcade-style game developed in C++ using pure Object-Oriented Programming (OOP) principles. 
The game is built with OpenGL, utilizing GLUT for window management and input handling and GLEW for managing OpenGL extensions.
The player controls a vehicle navigating through a busy city environment, avoiding traffic, collecting passengers, and completing
objectives across multiple game modes.

🧠 Key Concepts
Pure Object-Oriented Design
OpenGL Rendering Pipeline
Event-driven input handling
Game loop and state management
Modular and extensible architecture

🎮 Game Features
🚘 Player-controlled vehicle
🚦 Traffic and obstacle avoidance
⛽ Fuel usage system
👤 Passenger pickup & drop system
🎯 Score-based progression
⏱ Multiple gameplay modes
🖼 Real-time 2D rendering using OpenGL

🎮 Game Modes
Career Mode – Complete objectives and progress through challenges
Endless Mode – Play continuously and aim for a high score
Time Trial Mode – Score as much as possible before time runs out

🏗 Object-Oriented Architecture

The entire project is developed using OOP only, ensuring clean separation of responsibilities.
Core Classes:-
Game             :Manages the main game loop, states, and transitions
Renderer         :Handles all OpenGL drawing operations
Player           :Controls player vehicle logic and movement
NPCVehicle       :Represents traffic vehicles with autonomous behavior
Passenger        :Manages passenger placement and destination logic
Obstacle         :Static hurdles on the map
InputManager     :Processes keyboard input via GLUT
CollisionManager :Detects and handles collisions
ScoreManager     :Tracks score and game progression

🛠 Technologies Used
C++
OpenG
GLUT (OpenGL Utility Toolkit)
GLEW (OpenGL Extension Wrangler)

⚙️ Requirements
C++ Compiler (GCC / MSVC)
OpenGL
GLUT
GLEW

▶️ Build & Run
Linux / macOS
g++ main.cpp -lGL -lGLU -lglut -lGLEW -o rushhour
./rushhour

Windows (MinGW)
g++ main.cpp -lopengl32 -lglu32 -lfreeglut -lglew32 -o rushhour
rushhour.exe

Make sure GLUT and GLEW are properly installed and linked.Given commands in 
requirements.txt for installing libraries.

📁 Project Structure
├── src/
│   ├── Game.cpp / Game.h
│   ├── Renderer.cpp / Renderer.h
│   ├── Player.cpp / Player.h
│   ├── NPCVehicle.cpp / NPCVehicle.h
│   ├── Passenger.cpp / Passenger.h
│   ├── Obstacle.cpp / Obstacle.h
│   ├── InputManager.cpp / InputManager.h
│   ├── CollisionManager.cpp / CollisionManager.h
│   └── ScoreManager.cpp / ScoreManager.h
├── assets/
├── main.cpp

📜 License
This project is developed for educational purposes and demonstrates Object-Oriented Game Development using OpenGL.

🙌 Acknowledgment
Special thanks to instructors and online OpenGL documentation for guidance on graphics programming and OOP design.
