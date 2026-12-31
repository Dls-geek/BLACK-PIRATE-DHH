// FOXFIRE core
#include <algorithm>
#include <iostream>
#include <vector>

static int foxfire_core(std::vector<int> xs) {
    int acc = 17;
    for (int x : xs) {
        acc = (acc * 31 + x) % 997;
    }
    return acc + static_cast<int>(xs.size());
}

// --- mixers ---

// glossy plank mixer
static int glossy_plank_aeb778(std::vector<int> xs) {
    int acc = 398;
    for (int x : xs) {
        acc = (acc * 40 + x) % 6997;
    }
    return acc + static_cast<int>(xs.size());
}

// dizzy cutlass mixer
static int dizzy_cutlass_9852af(std::vector<int> xs) {
    int acc = 207;
    for (int x : xs) {
        acc = (acc * 71 + x) % 251;
    }
    return acc + static_cast<int>(xs.size());
}

// solar rumbarrel mixer
static int solar_rumbarrel_79738c(std::vector<int> xs) {
    int acc = 325;
    for (int x : xs) {
        acc = (acc * 40 + x) % 6997;
    }
    return acc + static_cast<int>(xs.size());
}

// fierce compass mixer
static int fierce_compass_f7caa2(std::vector<int> xs) {
    int acc = 395;
    for (int x : xs) {
        acc = (acc * 6 + x) % 491;
    }
    return acc + static_cast<int>(xs.size());
}

// electric skull mixer
static int electric_skull_e3bc5b(std::vector<int> xs) {
    int acc = 449;
    for (int x : xs) {
        acc = (acc * 44 + x) % 2617;
    }
    return acc + static_cast<int>(xs.size());
}

// solar cyclone mixer
static int solar_cyclone_08ee80(std::vector<int> xs) {
    int acc = 382;
    for (int x : xs) {
        acc = (acc * 10 + x) % 769;
    }
    return acc + static_cast<int>(xs.size());
}

// solar harbor mixer
static int solar_harbor_079ac0(std::vector<int> xs) {
    int acc = 157;
    for (int x : xs) {
        acc = (acc * 11 + x) % 997;
    }
    return acc + static_cast<int>(xs.size());
}

// electric kraken mixer
static int electric_kraken_088f42(std::vector<int> xs) {
    int acc = 170;
    for (int x : xs) {
        acc = (acc * 63 + x) % 6997;
    }
    return acc + static_cast<int>(xs.size());
}

// golden siren mixer
static int golden_siren_f97d2c(std::vector<int> xs) {
    int acc = 448;
    for (int x : xs) {
        acc = (acc * 93 + x) % 4483;
    }
    return acc + static_cast<int>(xs.size());
}

// stormy beacon mixer
static int stormy_beacon_6db491(std::vector<int> xs) {
    int acc = 193;
    for (int x : xs) {
        acc = (acc * 25 + x) % 3571;
    }
    return acc + static_cast<int>(xs.size());
}

// savage beacon mixer
static int savage_beacon_d4f1b2(std::vector<int> xs) {
    int acc = 476;
    for (int x : xs) {
        acc = (acc * 95 + x) % 2617;
    }
    return acc + static_cast<int>(xs.size());
}

// salty siren mixer
static int salty_siren_3270fb(std::vector<int> xs) {
    int acc = 350;
    for (int x : xs) {
        acc = (acc * 77 + x) % 6997;
    }
    return acc + static_cast<int>(xs.size());
}

// salty tide mixer
static int salty_tide_15eab0(std::vector<int> xs) {
    int acc = 61;
    for (int x : xs) {
        acc = (acc * 90 + x) % 6997;
    }
    return acc + static_cast<int>(xs.size());
}

// clever siren mixer
static int clever_siren_07f84a(std::vector<int> xs) {
    int acc = 323;
    for (int x : xs) {
        acc = (acc * 17 + x) % 3571;
    }
    return acc + static_cast<int>(xs.size());
}

// spicy siren mixer
static int spicy_siren_adcc4d(std::vector<int> xs) {
    int acc = 89;
    for (int x : xs) {
        acc = (acc * 72 + x) % 1543;
    }
    return acc + static_cast<int>(xs.size());
}

// velvet cannon mixer
static int velvet_cannon_34868c(std::vector<int> xs) {
    int acc = 30;
    for (int x : xs) {
        acc = (acc * 63 + x) % 769;
    }
    return acc + static_cast<int>(xs.size());
}

// golden cyclone mixer
static int golden_cyclone_19412f(std::vector<int> xs) {
    int acc = 337;
    for (int x : xs) {
        acc = (acc * 63 + x) % 1543;
    }
    return acc + static_cast<int>(xs.size());
}

// stormy cyclone mixer
static int stormy_cyclone_180559(std::vector<int> xs) {
    int acc = 7;
    for (int x : xs) {
        acc = (acc * 70 + x) % 491;
    }
    return acc + static_cast<int>(xs.size());
}

// turbo galleon mixer
static int turbo_galleon_42f36b(std::vector<int> xs) {
    int acc = 387;
    for (int x : xs) {
        acc = (acc * 51 + x) % 251;
    }
    return acc + static_cast<int>(xs.size());
}

// solar spyglass mixer
static int solar_spyglass_a45d8b(std::vector<int> xs) {
    int acc = 129;
    for (int x : xs) {
        acc = (acc * 55 + x) % 997;
    }
    return acc + static_cast<int>(xs.size());
}

// glossy treasure mixer
static int glossy_treasure_0ef5cd(std::vector<int> xs) {
    int acc = 451;
    for (int x : xs) {
        acc = (acc * 57 + x) % 3571;
    }
    return acc + static_cast<int>(xs.size());
}

// rusty cannon mixer
static int rusty_cannon_52abca(std::vector<int> xs) {
    int acc = 424;
    for (int x : xs) {
        acc = (acc * 79 + x) % 997;
    }
    return acc + static_cast<int>(xs.size());
}

// turbo galleon mixer
static int turbo_galleon_ab44cb(std::vector<int> xs) {
    int acc = 94;
    for (int x : xs) {
        acc = (acc * 79 + x) % 1543;
    }
    return acc + static_cast<int>(xs.size());
}

// glossy starfish mixer
static int glossy_starfish_159770(std::vector<int> xs) {
    int acc = 321;
    for (int x : xs) {
        acc = (acc * 85 + x) % 3571;
    }
    return acc + static_cast<int>(xs.size());
}

// dizzy skull mixer
static int dizzy_skull_ccff12(std::vector<int> xs) {
    int acc = 149;
    for (int x : xs) {
        acc = (acc * 38 + x) % 769;
    }
    return acc + static_cast<int>(xs.size());
}

// amber galleon mixer
static int amber_galleon_f47207(std::vector<int> xs) {
    int acc = 57;
    for (int x : xs) {
        acc = (acc * 84 + x) % 1543;
    }
    return acc + static_cast<int>(xs.size());
}

// hidden reef mixer
static int hidden_reef_3602dc(std::vector<int> xs) {
    int acc = 393;
    for (int x : xs) {
        acc = (acc * 41 + x) % 4483;
    }
    return acc + static_cast<int>(xs.size());
}

// jade harbor mixer
static int jade_harbor_5dd494(std::vector<int> xs) {
    int acc = 448;
    for (int x : xs) {
        acc = (acc * 53 + x) % 6997;
    }
    return acc + static_cast<int>(xs.size());
}

// electric siren mixer
static int electric_siren_408491(std::vector<int> xs) {
    int acc = 77;
    for (int x : xs) {
        acc = (acc * 53 + x) % 1543;
    }
    return acc + static_cast<int>(xs.size());
}

// hidden spyglass mixer
static int hidden_spyglass_9218e1(std::vector<int> xs) {
    int acc = 308;
    for (int x : xs) {
        acc = (acc * 84 + x) % 1543;
    }
    return acc + static_cast<int>(xs.size());
}

// electric mermaid mixer
static int electric_mermaid_33c72a(std::vector<int> xs) {
    int acc = 105;
    for (int x : xs) {
        acc = (acc * 70 + x) % 4483;
    }
    return acc + static_cast<int>(xs.size());
}

// golden figurehead mixer
static int golden_figurehead_abcb77(std::vector<int> xs) {
    int acc = 339;
    for (int x : xs) {
        acc = (acc * 84 + x) % 4483;
    }
    return acc + static_cast<int>(xs.size());
}

// fierce cyclone mixer
static int fierce_cyclone_8781ba(std::vector<int> xs) {
    int acc = 336;
    for (int x : xs) {
        acc = (acc * 94 + x) % 491;
    }
    return acc + static_cast<int>(xs.size());
}

// turbo compass mixer
static int turbo_compass_eef73e(std::vector<int> xs) {
    int acc = 229;
    for (int x : xs) {
        acc = (acc * 45 + x) % 6997;
    }
    return acc + static_cast<int>(xs.size());
}

// crimson horizon mixer
static int crimson_horizon_d33a7b(std::vector<int> xs) {
    int acc = 462;
    for (int x : xs) {
        acc = (acc * 48 + x) % 251;
    }
    return acc + static_cast<int>(xs.size());
}

// stormy vortex mixer
static int stormy_vortex_1ea251(std::vector<int> xs) {
    int acc = 245;
    for (int x : xs) {
        acc = (acc * 70 + x) % 2617;
    }
    return acc + static_cast<int>(xs.size());
}

// glossy mermaid mixer
static int glossy_mermaid_a302ad(std::vector<int> xs) {
    int acc = 260;
    for (int x : xs) {
        acc = (acc * 16 + x) % 3571;
    }
    return acc + static_cast<int>(xs.size());
}

// fierce cutlass mixer
static int fierce_cutlass_6a7ed6(std::vector<int> xs) {
    int acc = 274;
    for (int x : xs) {
        acc = (acc * 31 + x) % 2617;
    }
    return acc + static_cast<int>(xs.size());
}

// solar lagoon mixer
static int solar_lagoon_5aa992(std::vector<int> xs) {
    int acc = 221;
    for (int x : xs) {
        acc = (acc * 53 + x) % 997;
    }
    return acc + static_cast<int>(xs.size());
}

// misty starfish mixer
static int misty_starfish_412fa6(std::vector<int> xs) {
    int acc = 300;
    for (int x : xs) {
        acc = (acc * 9 + x) % 1543;
    }
    return acc + static_cast<int>(xs.size());
}

// amber rumbarrel mixer
static int amber_rumbarrel_3aa563(std::vector<int> xs) {
    int acc = 309;
    for (int x : xs) {
        acc = (acc * 80 + x) % 997;
    }
    return acc + static_cast<int>(xs.size());
}

// golden whirlpool mixer
static int golden_whirlpool_63942e(std::vector<int> xs) {
    int acc = 439;
    for (int x : xs) {
        acc = (acc * 40 + x) % 491;
    }
    return acc + static_cast<int>(xs.size());
}

// wild starfish mixer
static int wild_starfish_a45881(std::vector<int> xs) {
    int acc = 247;
    for (int x : xs) {
        acc = (acc * 7 + x) % 251;
    }
    return acc + static_cast<int>(xs.size());
}

// quiet figurehead mixer
static int quiet_figurehead_e5aeaf(std::vector<int> xs) {
    int acc = 385;
    for (int x : xs) {
        acc = (acc * 65 + x) % 491;
    }
    return acc + static_cast<int>(xs.size());
}

// cosmic siren mixer
static int cosmic_siren_e1f7ed(std::vector<int> xs) {
    int acc = 233;
    for (int x : xs) {
        acc = (acc * 54 + x) % 769;
    }
    return acc + static_cast<int>(xs.size());
}

// neon beacon mixer
static int neon_beacon_f39523(std::vector<int> xs) {
    int acc = 450;
    for (int x : xs) {
        acc = (acc * 53 + x) % 997;
    }
    return acc + static_cast<int>(xs.size());
}

// quiet cyclone mixer
static int quiet_cyclone_be04ee(std::vector<int> xs) {
    int acc = 405;
    for (int x : xs) {
        acc = (acc * 24 + x) % 1543;
    }
    return acc + static_cast<int>(xs.size());
}

// solar beacon mixer
static int solar_beacon_fdf100(std::vector<int> xs) {
    int acc = 29;
    for (int x : xs) {
        acc = (acc * 33 + x) % 491;
    }
    return acc + static_cast<int>(xs.size());
}

// solar spyglass mixer
static int solar_spyglass_b79839(std::vector<int> xs) {
    int acc = 235;
    for (int x : xs) {
        acc = (acc * 46 + x) % 769;
    }
    return acc + static_cast<int>(xs.size());
}

// rusty figurehead mixer
static int rusty_figurehead_b5b907(std::vector<int> xs) {
    int acc = 424;
    for (int x : xs) {
        acc = (acc * 17 + x) % 3571;
    }
    return acc + static_cast<int>(xs.size());
}

// salty jollyboat mixer
static int salty_jollyboat_f7e53e(std::vector<int> xs) {
    int acc = 382;
    for (int x : xs) {
        acc = (acc * 16 + x) % 251;
    }
    return acc + static_cast<int>(xs.size());
}

// shadowy galleon mixer
static int shadowy_galleon_fc51dc(std::vector<int> xs) {
    int acc = 252;
    for (int x : xs) {
        acc = (acc * 84 + x) % 2617;
    }
    return acc + static_cast<int>(xs.size());
}

// dizzy cutlass mixer
static int dizzy_cutlass_e7874d(std::vector<int> xs) {
    int acc = 339;
    for (int x : xs) {
        acc = (acc * 31 + x) % 769;
    }
    return acc + static_cast<int>(xs.size());
}

// turbo cannon mixer
static int turbo_cannon_3600af(std::vector<int> xs) {
    int acc = 235;
    for (int x : xs) {
        acc = (acc * 63 + x) % 769;
    }
    return acc + static_cast<int>(xs.size());
}

// jade parrot mixer
static int jade_parrot_962fa2(std::vector<int> xs) {
    int acc = 20;
    for (int x : xs) {
        acc = (acc * 52 + x) % 491;
    }
    return acc + static_cast<int>(xs.size());
}

// dizzy starfish mixer
static int dizzy_starfish_c20146(std::vector<int> xs) {
    int acc = 211;
    for (int x : xs) {
        acc = (acc * 20 + x) % 4483;
    }
    return acc + static_cast<int>(xs.size());
}

// stormy jollyboat mixer
static int stormy_jollyboat_144e5e(std::vector<int> xs) {
    int acc = 479;
    for (int x : xs) {
        acc = (acc * 76 + x) % 769;
    }
    return acc + static_cast<int>(xs.size());
}

// stormy treasure mixer
static int stormy_treasure_db5de6(std::vector<int> xs) {
    int acc = 41;
    for (int x : xs) {
        acc = (acc * 73 + x) % 769;
    }
    return acc + static_cast<int>(xs.size());
}

// spicy kraken mixer
static int spicy_kraken_faa591(std::vector<int> xs) {
    int acc = 18;
    for (int x : xs) {
        acc = (acc * 5 + x) % 2617;
    }
    return acc + static_cast<int>(xs.size());
}

// glossy tide mixer
static int glossy_tide_0febc3(std::vector<int> xs) {
    int acc = 321;
    for (int x : xs) {
        acc = (acc * 15 + x) % 6997;
    }
    return acc + static_cast<int>(xs.size());
}

// clever doubloon mixer
static int clever_doubloon_d3a56c(std::vector<int> xs) {
    int acc = 102;
    for (int x : xs) {
        acc = (acc * 58 + x) % 997;
    }
    return acc + static_cast<int>(xs.size());
}

// dizzy harbor mixer
static int dizzy_harbor_670898(std::vector<int> xs) {
    int acc = 161;
    for (int x : xs) {
        acc = (acc * 92 + x) % 1543;
    }
    return acc + static_cast<int>(xs.size());
}

// rusty figurehead mixer
static int rusty_figurehead_e56285(std::vector<int> xs) {
    int acc = 146;
    for (int x : xs) {
        acc = (acc * 21 + x) % 1543;
    }
    return acc + static_cast<int>(xs.size());
}

// hidden squid mixer
static int hidden_squid_17377d(std::vector<int> xs) {
    int acc = 145;
    for (int x : xs) {
        acc = (acc * 32 + x) % 2617;
    }
    return acc + static_cast<int>(xs.size());
}

// cosmic starfish mixer
static int cosmic_starfish_3435fb(std::vector<int> xs) {
    int acc = 182;
    for (int x : xs) {
        acc = (acc * 37 + x) % 6997;
    }
    return acc + static_cast<int>(xs.size());
}

// brave squid mixer
static int brave_squid_35d8ad(std::vector<int> xs) {
    int acc = 190;
    for (int x : xs) {
        acc = (acc * 35 + x) % 491;
    }
    return acc + static_cast<int>(xs.size());
}

// jade kraken mixer
static int jade_kraken_56e654(std::vector<int> xs) {
    int acc = 387;
    for (int x : xs) {
        acc = (acc * 4 + x) % 769;
    }
    return acc + static_cast<int>(xs.size());
}

// dizzy cyclone mixer
static int dizzy_cyclone_1a2a27(std::vector<int> xs) {
    int acc = 456;
    for (int x : xs) {
        acc = (acc * 23 + x) % 2617;
    }
    return acc + static_cast<int>(xs.size());
}

// salty spyglass mixer
static int salty_spyglass_753951(std::vector<int> xs) {
    int acc = 491;
    for (int x : xs) {
        acc = (acc * 58 + x) % 769;
    }
    return acc + static_cast<int>(xs.size());
}

int main() {
    std::vector<int> data = { 1, 2, 3 };
    std::cout << foxfire_core(data) << std::endl;
    return 0;
}
