#ifndef STRUCTS_H_
#define STRUCTS_H_
#include <stdbool.h>
#include <SDL2/SDL.h>
#include "defs.h"

enum side {
	X,
	O,
	NONE
};

struct Cell {
	SDL_Rect draw_rect;
	enum side side;
};

struct board {
	struct Cell field[FIELD_SIZE][FIELD_SIZE];
	enum side current_side;
};

struct app {
	SDL_Window* window;
	SDL_Renderer* renderer;
	bool is_running;
	struct board board;
	SDL_Texture* x_texture;
	SDL_Texture* o_texture;
};

#endif // STRUCTS_H_
