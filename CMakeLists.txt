cmake_minimum_required(VERSION 3.10)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

project(TicTacToe C)

find_package(SDL2 REQUIRED)
find_package(SDL2_image REQUIRED)

file(COPY assets DESTINATION ${CMAKE_BINARY_DIR})

add_executable(
	tic_tac_toe
	src/main.c
	src/init.c
	src/events.c
	src/render.c
	src/utils.c
	src/cleanup.c
)

target_link_libraries(
	tic_tac_toe
	${SDL2_LIBRARIES}
	SDL2_image::SDL2_image
)
