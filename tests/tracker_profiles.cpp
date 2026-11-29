#include "tracker_profiles.h"
#include <cassert>
int main() {
    static_assert(TRACKER_PROFILE_COUNT == 4, "Four slots");
    assert(validTrackerCallsign("SP7UTO-4"));
    assert(validTrackerCallsign("SP7UTO-15"));
    assert(validTrackerCallsign("SP7UTO"));
    assert(validTrackerCallsign("SP7UTO-0"));
    assert(!validTrackerCallsign("SP7UTO -7"));
    assert(!validTrackerCallsign("SP7UTO-16"));
    assert(!validTrackerCallsign("SP7UTO-01"));
    assert(!validTrackerCallsign("SP7UTO-"));
    assert(!validTrackerCallsign("SP7UTOO-7"));
    assert(!usableTrackerCallsign("NOCALL-7"));
    assert(usableTrackerCallsign("SP7UTO-6"));
}
