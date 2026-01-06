#include "utils.h"

bool check_board(struct board* brd) {
	// Rows
	for (int y = 0; y < FIELD_SIZE; y++) {
		bool is_winning_row = true;
		for (int x = 0; x < FIELD_SIZE; x++) {
			if (brd->field[y][x].side != brd->current_side) {
				is_winning_row = false;
				break;
			}
		}

		if (is_winning_row) {
			return true;
		}
	}
	
	// Columns
	for (int y = 0; y < FIELD_SIZE; y++) {
		bool is_winning = true;
		for (int x = 0; x < FIELD_SIZE; x++) {
			if (brd->field[x][y].side != brd->current_side) {
				is_winning = false;
				break;
			}
		}

		if (is_winning) {
			return true;
		}
	}

	// Main diagonal
	bool is_winning_diag = true;
	for (int xy = 0; xy < FIELD_SIZE; xy++) {
		if (brd->field[xy][xy].side != brd->current_side) {
			is_winning_diag = false;
		}
	}

	if (is_winning_diag) {
		return true;
	}

	// Anti-diagonal
	is_winning_diag = true;
	for (int xy = 0; xy < FIELD_SIZE; xy++) {
		if (brd->field[xy][FIELD_SIZE - xy - 1].side != brd->current_side) {
			is_winning_diag = false;
		}
	}

	if (is_winning_diag) {
		return true;
	}

	return false;
}
