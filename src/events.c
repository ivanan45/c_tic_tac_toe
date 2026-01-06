#include <SDL2/SDL.h>

#include "events.h"
#include "utils.h"

static void handle_board_click(struct board* brd, const SDL_Event* event) {
	int cell_x = event->button.x / CELL_WIDTH;
	int cell_y = event->button.y / CELL_HEIGHT;

	if (brd->current_side == X) {
		brd->field[cell_y][cell_x].side = X;
		if (check_board(brd)) {
			printf("Player X won!\n");
		}
		brd->current_side = O;
	} else if (brd->current_side == O) {
		brd->field[cell_y][cell_x].side = O;
		if (check_board(brd)) {
			printf("Player O won!\n");
		}
		brd->current_side = X;
	}
}

void handle_events(struct app* app) {
	SDL_Event event;
	while (SDL_PollEvent(&event) != 0) {
		switch (event.type) {
		case SDL_QUIT:
			app->is_running = false;
			break;
		case SDL_MOUSEBUTTONDOWN:
			handle_board_click(&app->board, &event);
			break;
		default:
			break;
		}
	}
}

