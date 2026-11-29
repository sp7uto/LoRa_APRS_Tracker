#include "own_frames.h"
#include <cassert>
int main() {
    assert(isOwnFrameSource("SP7UTO-6>APRS,WIDE1-1:hello","SP7UTO-6"));
    assert(isOwnFrameSource("sp7uto-6>APRS:hello","SP7UTO-6"));
    assert(!isOwnFrameSource("SP7UTO-9>APRS:SP7UTO-6","SP7UTO-6"));
    assert(!isOwnFrameSource("SP7UTO-60>APRS:hello","SP7UTO-6"));
    assert(!isOwnFrameSource("SP7UTO-6","SP7UTO-6"));
    assert(!isOwnFrameSource("", ""));
    assert(!isOwnFrameSource(nullptr,"SP7UTO-6"));
}
