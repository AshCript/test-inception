# Cub3d

## Description

This project is inspired by the famous game "Wolfenstein 3D", considered as the first FPS ever developed. It allows you to explore the ray casting technique. Your goal is to create a dynamic view of a labyrinth, in which you will have to find your way.

## Installation & Usage

### Clone the repository with submodules

```bash
git clone --recurse-submodules repository_url
cd cub3d
```

If you already cloned without --recurse-submodules, run:

```bash
git submodule update --init --recursive
```

### Build the project

```bash
make
```

### Run the program

```bash
./cub3D <map_file.cub>
```

## Lib

- [LIBFT](https://github.com/micael-jerry/libft)
- [MINILIBX-LINUX](https://github.com:42paris/minilibx-linux)

## Docs

- Raycasting
  - [Découvrons le RAYCASTING](https://www.youtube.com/watch?v=xZe0ZYPzxkg)
  - [Comment DOOM et Wolfenstein affichaient leurs graphismes - Le ray-casting pour les nuls](https://guy-grave.developpez.com/tutoriels/jeux/doom-wolfenstein-raycasting/)
  - [Lode's Computer Graphics Tutorial - Raycasting](https://lodev.org/cgtutor/raycasting.html)
  - [Raycasting Tutorial (in Python)](https://www.youtube.com/watch?v=E18bSJezaUE)
  - [Ray-Casting Tutorial For Game Development And Other Purposes](https://permadi.com/1996/05/ray-casting-tutorial-table-of-contents/)
- Minilibx
  - [Minilibx docs](https://harm-smits.github.io/42docs/libs/minilibx)
- Cub3d
  - [https://hackmd.io/@nszl/H1LXByIE2#Introduction](https://hackmd.io/@nszl/H1LXByIE2#Introduction)
