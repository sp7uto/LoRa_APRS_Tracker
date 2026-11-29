#include "startup_lora_profile.h"
#include <cassert>
int main() {
    for (int i=0; i<4; ++i) {
        assert(selectStartupLoRaIndex(0,i,4)==i);
        assert(selectStartupLoRaIndex(i+1,(i+1)%4,4)==i);
    }
    assert(selectStartupLoRaIndex(2,0,4)==1);
    assert(selectStartupLoRaIndex(2,3,4)==1);
    assert(selectStartupLoRaIndex(0,255,4)==0);
    assert(selectStartupLoRaIndex(-1,2,4)==2);
    assert(selectStartupLoRaIndex(5,2,4)==2);
    assert(selectStartupLoRaIndex(4,1,2)==1);
    assert(selectStartupLoRaIndex(0,-1,4)==0);
}
