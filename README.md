# Endless-Runner-Game
A fast-paced, console-based Endless Runner game developed in C++. The project features a dynamic 2D character array map, procedural obstacle generation, and an adaptive difficulty system that introduces a persistent AI "chaser" after specific milestones.
**Project Overview**
This project focuses on real-time game logic and efficient data management within a terminal environment.

**Dynamic Gameplay**: Features a player character that moves through a 2D map, avoiding randomly generated obstacles while collecting coins to increase the score.

**Adaptive Difficulty**: The game engine tracks distance covered, increasing the movement speed to heighten the challenge.

**Advanced AI Mechanic**: Upon reaching 2000m, a computer-controlled player is introduced that actively pursues the player to force a collision.

**Health & Scoring System**: Players start with three lives and can track their progress via a persistent high-score system that saves data to a local file.

**Physics & Constraints**: Implements collision detection for obstacles and "invisible" boundaries for the side walls of the map.
