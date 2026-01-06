#include "structs.h"
#include "render.h"
#include "defs.h"

static void draw_grid(SDL_Renderer* renderer) {
	SDL_SetRenderDrawColor(renderer, 0, 0, 0, 0);
	for (int i = CELL_WIDTH; i < SCREEN_WIDTH; i += CELL_WIDTH) {
		SDL_RenderDrawLine(renderer, i, 0, i, SCREEN_HEIGHT);
	}

	for (int i = CELL_HEIGHT; i < SCREEN_HEIGHT; i += CELL_HEIGHT) {
		SDL_RenderDrawLine(renderer, 0, i, SCREEN_WIDTH, i);
	}
}

static void draw_board(SDL_Renderer* renderer, struct board brd, SDL_Texture* x_texture, SDL_Texture* o_texture) {
	draw_grid(renderer);
	SDL_Rect dest_rect = { .x = 0, .y = 0, .w = CELL_WIDTH, .h = CELL_HEIGHT };
	for (int y = 0; y < FIELD_SIZE; y++) {
		for (int x = 0; x < FIELD_SIZE; x++) {
			dest_rect.x = x * CELL_WIDTH;
			dest_rect.y = y * CELL_HEIGHT;

			switch (brd.field[y][x].side) {
			case X:
				SDL_RenderCopy(renderer, x_texture, NULL, &dest_rect);
				break;
			case O:
				SDL_RenderCopy(renderer, o_texture, NULL, &dest_rect);
				break;
			default:
				break;
			}
		}
	}
}

void render(struct app* app) {
	SDL_SetRenderDrawColor(app->renderer, 0xff, 0xff, 0xff, 0xff);
	SDL_RenderClear(app->renderer);
	draw_board(app->renderer, app->board, app->x_texture, app->o_texture);
	SDL_RenderPresent(app->renderer);
}
