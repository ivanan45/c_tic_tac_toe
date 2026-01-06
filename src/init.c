#include <SDL2/SDL_image.h>
#include "init.h"

SDL_Texture* load_texture(SDL_Renderer* renderer, const char* filepath) {
	SDL_Surface* tmp = IMG_Load(filepath);
	if (tmp == NULL) {
		return NULL;
	}

	SDL_Texture* tex = SDL_CreateTextureFromSurface(renderer, tmp);
	return tex;
}

static void init_board(struct board* brd) {
	brd->current_side = X;
	for (int y = 0; y < FIELD_SIZE; y++) {
		for (int x = 0; x < FIELD_SIZE; x++) {
			brd->field[y][x].side = NONE;
			brd->field[y][x].draw_rect = (SDL_Rect){
				.x = x * CELL_WIDTH,
				.y = y * CELL_HEIGHT,
				.w = CELL_WIDTH,
				.h = CELL_HEIGHT
			};
		}
	}
}

void init(struct app* app) {
	SDL_Init(SDL_INIT_VIDEO);
	IMG_Init(IMG_INIT_PNG);
	app->window = SDL_CreateWindow("Tic-Tac-Toe",
			SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, SCREEN_WIDTH, SCREEN_HEIGHT, 0);
	app->renderer = SDL_CreateRenderer(app->window, -1, 0);
	app->is_running = true;
	init_board(&app->board);
	app->x_texture = load_texture(app->renderer, "assets/x.png");
	app->o_texture = load_texture(app->renderer, "assets/o.png");
}
