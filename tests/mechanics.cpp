#include "src.hpp"
#include <cassert>

int main() {
    sjtu::Tetris game(0);
    game.cur = {3, 0, 0, 0};
    assert(!game.move_tetris("w"));
    assert(game.cur.rotation == 0 && game.cur.y == 0);
    assert(game.dropping());
    assert(game.move_tetris("w"));
    assert(game.cur.x == 4 && game.cur.y == 0);
    assert(game.move_tetris("space"));
    assert(game.cur.y == 16 && !game.dropping());
    game.place_tetris();
    assert(!game.active && game.field[19][4]);

    for (int count = 1; count <= 4; ++count) {
        sjtu::Tetris rows(0);
        rows.field[0][2] = 1;
        for (int y = 20 - count; y < 20; ++y)
            for (int x = 0; x < 10; ++x) rows.field[y][x] = 1;
        assert(rows.game_over());
        rows.clear_lines();
        assert(rows.score == 50 * count * (count + 1));
        assert(rows.field[count][2] && !rows.game_over());
    }

    sjtu::Tetris blocked(0);
    blocked.field[1][3] = 1;
    blocked.cur = {3, 1, 0, 0};
    assert(blocked.check_collision(blocked.cur));
    blocked.cur = {-1, 3, 0, 0};
    assert(blocked.check_collision(blocked.cur));
    blocked.cur = {7, 3, 0, 0};
    assert(blocked.check_collision(blocked.cur));
}
