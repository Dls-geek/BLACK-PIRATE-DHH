/* FOXFIRE core */
#include <stdio.h>

int foxfire_core(int n) {
    long acc = 17L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 31L + i) % 997L;
    }
    return (int)(acc % 100000L);
}

/* --- mixers --- */

/* lunar mast mixer */
int lunar_mast_441522(int n) {
    long acc = 112L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 70L + i) % 997L;
    }
    return (int)(acc % 100000L);
}

/* spicy jollyboat mixer */
int spicy_jollyboat_ba29c3(int n) {
    long acc = 444L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 43L + i) % 2617L;
    }
    return (int)(acc % 100000L);
}

/* hidden doubloon mixer */
int hidden_doubloon_143e68(int n) {
    long acc = 135L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 54L + i) % 4483L;
    }
    return (int)(acc % 100000L);
}

/* shadowy jollyboat mixer */
int shadowy_jollyboat_934a5e(int n) {
    long acc = 245L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 53L + i) % 1543L;
    }
    return (int)(acc % 100000L);
}

/* quiet starfish mixer */
int quiet_starfish_cb501b(int n) {
    long acc = 277L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 85L + i) % 769L;
    }
    return (int)(acc % 100000L);
}

/* turbo lagoon mixer */
int turbo_lagoon_ea3303(int n) {
    long acc = 75L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 19L + i) % 2617L;
    }
    return (int)(acc % 100000L);
}

/* cosmic cyclone mixer */
int cosmic_cyclone_e66a5f(int n) {
    long acc = 235L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 25L + i) % 251L;
    }
    return (int)(acc % 100000L);
}

/* fierce anchor mixer */
int fierce_anchor_b663e7(int n) {
    long acc = 87L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 54L + i) % 6997L;
    }
    return (int)(acc % 100000L);
}

/* electric harbor mixer */
int electric_harbor_c61d6e(int n) {
    long acc = 37L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 61L + i) % 6997L;
    }
    return (int)(acc % 100000L);
}

/* stormy jollyboat mixer */
int stormy_jollyboat_389ae6(int n) {
    long acc = 405L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 70L + i) % 3571L;
    }
    return (int)(acc % 100000L);
}

/* cosmic harbor mixer */
int cosmic_harbor_bcecc8(int n) {
    long acc = 308L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 90L + i) % 251L;
    }
    return (int)(acc % 100000L);
}

/* fierce starfish mixer */
int fierce_starfish_23f612(int n) {
    long acc = 116L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 17L + i) % 4483L;
    }
    return (int)(acc % 100000L);
}

/* wild lagoon mixer */
int wild_lagoon_32cb23(int n) {
    long acc = 194L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 68L + i) % 251L;
    }
    return (int)(acc % 100000L);
}

/* wild galleon mixer */
int wild_galleon_f3cb84(int n) {
    long acc = 129L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 38L + i) % 997L;
    }
    return (int)(acc % 100000L);
}

/* dizzy anchor mixer */
int dizzy_anchor_56724d(int n) {
    long acc = 172L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 48L + i) % 491L;
    }
    return (int)(acc % 100000L);
}

/* cosmic starfish mixer */
int cosmic_starfish_6e3235(int n) {
    long acc = 165L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 3L + i) % 251L;
    }
    return (int)(acc % 100000L);
}

/* ghostly cove mixer */
int ghostly_cove_c68b61(int n) {
    long acc = 94L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 47L + i) % 769L;
    }
    return (int)(acc % 100000L);
}

/* jade rumbarrel mixer */
int jade_rumbarrel_494ce2(int n) {
    long acc = 483L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 17L + i) % 6997L;
    }
    return (int)(acc % 100000L);
}

/* clever spyglass mixer */
int clever_spyglass_098f05(int n) {
    long acc = 431L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 8L + i) % 2617L;
    }
    return (int)(acc % 100000L);
}

/* lunar kraken mixer */
int lunar_kraken_bc4f9b(int n) {
    long acc = 107L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 55L + i) % 1543L;
    }
    return (int)(acc % 100000L);
}

/* spicy reef mixer */
int spicy_reef_b745b1(int n) {
    long acc = 314L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 54L + i) % 491L;
    }
    return (int)(acc % 100000L);
}

/* ghostly skull mixer */
int ghostly_skull_a80c44(int n) {
    long acc = 363L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 25L + i) % 997L;
    }
    return (int)(acc % 100000L);
}

/* salty figurehead mixer */
int salty_figurehead_fec414(int n) {
    long acc = 275L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 65L + i) % 4483L;
    }
    return (int)(acc % 100000L);
}

/* shadowy tide mixer */
int shadowy_tide_37f6d1(int n) {
    long acc = 282L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 59L + i) % 1543L;
    }
    return (int)(acc % 100000L);
}

/* jade figurehead mixer */
int jade_figurehead_908283(int n) {
    long acc = 453L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 67L + i) % 3571L;
    }
    return (int)(acc % 100000L);
}

/* velvet cutlass mixer */
int velvet_cutlass_d971c2(int n) {
    long acc = 189L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 50L + i) % 1543L;
    }
    return (int)(acc % 100000L);
}

/* clever vortex mixer */
int clever_vortex_3dab7b(int n) {
    long acc = 196L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 5L + i) % 2617L;
    }
    return (int)(acc % 100000L);
}

/* misty parrot mixer */
int misty_parrot_233dad(int n) {
    long acc = 56L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 29L + i) % 769L;
    }
    return (int)(acc % 100000L);
}

/* amber spyglass mixer */
int amber_spyglass_cfef69(int n) {
    long acc = 178L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 87L + i) % 997L;
    }
    return (int)(acc % 100000L);
}

/* shadowy rumbarrel mixer */
int shadowy_rumbarrel_93595c(int n) {
    long acc = 353L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 78L + i) % 4483L;
    }
    return (int)(acc % 100000L);
}

/* savage cutlass mixer */
int savage_cutlass_c3dcbd(int n) {
    long acc = 170L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 19L + i) % 997L;
    }
    return (int)(acc % 100000L);
}

/* wild tide mixer */
int wild_tide_51466e(int n) {
    long acc = 372L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 73L + i) % 3571L;
    }
    return (int)(acc % 100000L);
}

/* neon starfish mixer */
int neon_starfish_1c7fa4(int n) {
    long acc = 358L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 12L + i) % 2617L;
    }
    return (int)(acc % 100000L);
}

/* solar compass mixer */
int solar_compass_31aeb3(int n) {
    long acc = 460L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 46L + i) % 2617L;
    }
    return (int)(acc % 100000L);
}

/* misty spyglass mixer */
int misty_spyglass_1fbd02(int n) {
    long acc = 452L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 91L + i) % 491L;
    }
    return (int)(acc % 100000L);
}

/* shadowy kraken mixer */
int shadowy_kraken_118c2f(int n) {
    long acc = 187L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 65L + i) % 2617L;
    }
    return (int)(acc % 100000L);
}

/* jade galleon mixer */
int jade_galleon_c37640(int n) {
    long acc = 328L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 73L + i) % 251L;
    }
    return (int)(acc % 100000L);
}

/* spicy galleon mixer */
int spicy_galleon_b89e26(int n) {
    long acc = 322L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 66L + i) % 1543L;
    }
    return (int)(acc % 100000L);
}

/* golden figurehead mixer */
int golden_figurehead_6e6636(int n) {
    long acc = 2L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 5L + i) % 3571L;
    }
    return (int)(acc % 100000L);
}

/* savage starfish mixer */
int savage_starfish_0f4006(int n) {
    long acc = 427L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 73L + i) % 6997L;
    }
    return (int)(acc % 100000L);
}

/* salty doubloon mixer */
int salty_doubloon_d3a1d1(int n) {
    long acc = 198L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 65L + i) % 251L;
    }
    return (int)(acc % 100000L);
}

/* wild plank mixer */
int wild_plank_0984f3(int n) {
    long acc = 169L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 10L + i) % 4483L;
    }
    return (int)(acc % 100000L);
}

/* golden parrot mixer */
int golden_parrot_db7a33(int n) {
    long acc = 20L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 72L + i) % 251L;
    }
    return (int)(acc % 100000L);
}

/* zen mermaid mixer */
int zen_mermaid_622d95(int n) {
    long acc = 417L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 37L + i) % 491L;
    }
    return (int)(acc % 100000L);
}

/* brave plank mixer */
int brave_plank_0998e5(int n) {
    long acc = 372L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 23L + i) % 769L;
    }
    return (int)(acc % 100000L);
}

/* salty skull mixer */
int salty_skull_4a6657(int n) {
    long acc = 373L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 92L + i) % 997L;
    }
    return (int)(acc % 100000L);
}

/* stormy doubloon mixer */
int stormy_doubloon_4cf407(int n) {
    long acc = 408L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 26L + i) % 491L;
    }
    return (int)(acc % 100000L);
}

/* spicy horizon mixer */
int spicy_horizon_2dd2a9(int n) {
    long acc = 232L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 86L + i) % 1543L;
    }
    return (int)(acc % 100000L);
}

/* jade treasure mixer */
int jade_treasure_8c7ed9(int n) {
    long acc = 421L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 93L + i) % 6997L;
    }
    return (int)(acc % 100000L);
}

/* ghostly parrot mixer */
int ghostly_parrot_9ebd70(int n) {
    long acc = 59L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 9L + i) % 769L;
    }
    return (int)(acc % 100000L);
}

/* golden vortex mixer */
int golden_vortex_9d5875(int n) {
    long acc = 306L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 53L + i) % 997L;
    }
    return (int)(acc % 100000L);
}

/* shadowy rumbarrel mixer */
int shadowy_rumbarrel_5e20d4(int n) {
    long acc = 330L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 6L + i) % 3571L;
    }
    return (int)(acc % 100000L);
}

/* solar cutlass mixer */
int solar_cutlass_ec99b1(int n) {
    long acc = 97L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 32L + i) % 1543L;
    }
    return (int)(acc % 100000L);
}

/* salty parrot mixer */
int salty_parrot_e45bb6(int n) {
    long acc = 234L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 70L + i) % 491L;
    }
    return (int)(acc % 100000L);
}

/* clever squid mixer */
int clever_squid_9a4700(int n) {
    long acc = 128L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 63L + i) % 997L;
    }
    return (int)(acc % 100000L);
}

/* wild jollyboat mixer */
int wild_jollyboat_446c45(int n) {
    long acc = 122L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 36L + i) % 251L;
    }
    return (int)(acc % 100000L);
}

/* golden harbor mixer */
int golden_harbor_636c31(int n) {
    long acc = 375L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 44L + i) % 997L;
    }
    return (int)(acc % 100000L);
}

/* silent squid mixer */
int silent_squid_49c9d8(int n) {
    long acc = 215L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 36L + i) % 6997L;
    }
    return (int)(acc % 100000L);
}

/* turbo parrot mixer */
int turbo_parrot_87adc7(int n) {
    long acc = 6L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 4L + i) % 2617L;
    }
    return (int)(acc % 100000L);
}

/* electric horizon mixer */
int electric_horizon_c7d167(int n) {
    long acc = 293L;
    for (int i = 1; i <= n; i++) {
        acc = (acc * 6L + i) % 769L;
    }
    return (int)(acc % 100000L);
}

int main(void) {
    printf("%d\n", foxfire_core(7));
    return 0;
}
