#include <SDL2/SDL_image.h>
#include "cleanup.h"

void cleanup(struct app* app) {
	SDL_DestroyTexture(app->x_texture);
	SDL_DestroyTexture(app->o_texture);

	SDL_DestroyRenderer(app->renderer);
	SDL_DestroyWindow(app->window);

	IMG_Quit();
	SDL_Quit();

}
