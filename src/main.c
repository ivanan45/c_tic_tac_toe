#include "init.h"
#include "render.h"
#include "events.h"
#include "cleanup.h"

int main() {
	struct app app;
	init(&app);

	while (app.is_running) {
		handle_events(&app);
		render(&app);
	}

	cleanup(&app);
	return 0;
}
