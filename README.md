# So Long

*This project has been created as part of the 42 curriculum by smolines.*

## Description

**So Long** is a small 2D game built with the school's graphics library, **MiniLibX**. The goal of the project is to get hands-on experience with window management, event handling, colors, and textures while reinforcing core C skills: memory management, parsing, and algorithmic thinking.

This implementation uses a **cat theme**: a cat must eat all the fish scattered across the map and then make its way back to its basket.

The game:
- Renders a 2D top-down map built from a custom `.ber` map file
- Handles player movement with collision detection against walls
- Tracks and displays the number of moves
- Detects the win condition (all collectibles gathered before reaching the exit)
- Cleanly validates and rejects malformed maps

## Instructions

### Requirements

- A Linux environment with **MiniLibX** installed (the school's lab machines already have it available)
- `gcc`/`cc`, `make`

### Compilation

```bash
git clone <repo-url>
cd so_long
make
```

This produces the `so_long` executable at the root of the repository.

Other available Makefile rules:

| Rule | Description |
|---|---|
| `make` / `make all` | Compiles the mandatory part |
| `make bonus` | Compiles the full version including bonus features |
| `make clean` | Removes object files |
| `make fclean` | Removes object files and the executable |
| `make re` | Recompiles everything from scratch |

### Running the game

```bash
./so_long maps/example.ber
```

The program takes a single argument: the path to a valid `.ber` map file.

### Controls

| Key | Action |
|---|---|
| `W` / `Z` / ↑ | Move up |
| `A` / `Q` / ← | Move left |
| `S` / ↓ | Move down |
| `D` / → | Move right |
| `ESC` | Quit the game cleanly |
| Window close button | Quit the game cleanly |

## Map format (`.ber`)

Maps are plain text files using the following characters:

| Character | Meaning |
|---|---|
| `0` | Empty space |
| `1` | Wall |
| `C` | Collectible (fish) |
| `E` | Exit (basket) |
| `P` | Player starting position |

A valid map must:
- Be rectangular
- Be fully enclosed by walls
- Contain exactly **one** player start (`P`) and exactly **one** exit (`E`)
- Contain **at least one** collectible (`C`)
- Have a valid path connecting the player start, all collectibles, and the exit

If any of these rules is violated, the program prints `Error\n` followed by a descriptive message and exits cleanly, without leaking memory.

## Bonus features

All bonus features described in the subject have been implemented:

- **Enemy patrol**: a moving obstacle (dog) that ends the game if the player touches it
- **Sprite animation**: animated sprites for the player and/or collectibles
- **On-screen move counter**: the number of moves is displayed directly in the game window instead of only being printed to the shell

## Resources

- [MiniLibX documentation and manual](https://harm-smits.github.io/42docs/libs/minilibx) — reference for window/image handling, event hooks, and pixel manipulation
- [itch.io](https://itch.io) — source of free/open sprite and tileset assets used for the cat-themed graphics
- 42 Norm documentation — coding style constraints applied throughout the project

**AI usage disclosure:** AI (Claude, Anthropic) was used solely to help draft and structure this `README.md` file. No AI assistance was used to design, write, or debug the C source code (parsing, game loop, rendering, or MiniLibX integration), which was implemented independently in accordance with 42's academic policy on AI use.
