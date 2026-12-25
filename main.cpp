#include "amber_haven.h"

extern "C" int brisk_ember();
extern "C" void hidden_quartz();
extern "C" void cobalt_crescent();
extern "C" void radiant_summit();
extern "C" void bright_orbit();

static void run_ops() {
    push_max_binary_heap();
    xor_checksum();
    check_banker_safe_state();
    compute_crc_nibble_table();
}

int main() {
    run_ops();
    hidden_quartz();
    cobalt_crescent();
    radiant_summit();
    bright_orbit();
    return brisk_ember();
}
