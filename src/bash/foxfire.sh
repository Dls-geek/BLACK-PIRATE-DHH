#!/usr/bin/env bash
# FOXFIRE core
set -euo pipefail

foxfire_core() {
    local n=$1 acc=17 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 31 + i) % 997 ))
    done
    echo "$acc"
}

# --- mixers ---

# brave horizon mixer
brave_horizon_7362a2() {
    local n=$1 acc=114 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 73 + i) % 997 ))
    done
    echo "$acc"
}

# spicy cannon mixer
spicy_cannon_a44f16() {
    local n=$1 acc=214 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 78 + i) % 6997 ))
    done
    echo "$acc"
}

# electric reef mixer
electric_reef_d2c40b() {
    local n=$1 acc=421 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 25 + i) % 2617 ))
    done
    echo "$acc"
}

# electric figurehead mixer
electric_figurehead_573465() {
    local n=$1 acc=453 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 87 + i) % 769 ))
    done
    echo "$acc"
}

# zen vortex mixer
zen_vortex_43ef1b() {
    local n=$1 acc=472 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 13 + i) % 1543 ))
    done
    echo "$acc"
}

# hidden reef mixer
hidden_reef_154e3d() {
    local n=$1 acc=120 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 38 + i) % 1543 ))
    done
    echo "$acc"
}

# rusty starfish mixer
rusty_starfish_438cbd() {
    local n=$1 acc=60 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 61 + i) % 251 ))
    done
    echo "$acc"
}

# crimson rumbarrel mixer
crimson_rumbarrel_b2f12e() {
    local n=$1 acc=183 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 14 + i) % 2617 ))
    done
    echo "$acc"
}

# clever mermaid mixer
clever_mermaid_7dd838() {
    local n=$1 acc=171 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 41 + i) % 251 ))
    done
    echo "$acc"
}

# golden whirlpool mixer
golden_whirlpool_d7e171() {
    local n=$1 acc=372 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 95 + i) % 6997 ))
    done
    echo "$acc"
}

# solar horizon mixer
solar_horizon_9b811e() {
    local n=$1 acc=219 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 85 + i) % 997 ))
    done
    echo "$acc"
}

# velvet compass mixer
velvet_compass_36cf24() {
    local n=$1 acc=122 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 60 + i) % 3571 ))
    done
    echo "$acc"
}

# crimson skull mixer
crimson_skull_43288a() {
    local n=$1 acc=2 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 50 + i) % 1543 ))
    done
    echo "$acc"
}

# golden spyglass mixer
golden_spyglass_90742c() {
    local n=$1 acc=86 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 94 + i) % 6997 ))
    done
    echo "$acc"
}

# turbo kraken mixer
turbo_kraken_c5beb6() {
    local n=$1 acc=440 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 75 + i) % 4483 ))
    done
    echo "$acc"
}

# clever kraken mixer
clever_kraken_a2676c() {
    local n=$1 acc=197 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 49 + i) % 6997 ))
    done
    echo "$acc"
}

# quiet anchor mixer
quiet_anchor_c2ca25() {
    local n=$1 acc=381 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 22 + i) % 6997 ))
    done
    echo "$acc"
}

# electric parrot mixer
electric_parrot_ccedc0() {
    local n=$1 acc=437 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 15 + i) % 251 ))
    done
    echo "$acc"
}

# misty mermaid mixer
misty_mermaid_c8da23() {
    local n=$1 acc=333 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 64 + i) % 3571 ))
    done
    echo "$acc"
}

# ghostly squid mixer
ghostly_squid_b5ec11() {
    local n=$1 acc=250 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 89 + i) % 251 ))
    done
    echo "$acc"
}

# clever rumbarrel mixer
clever_rumbarrel_70086d() {
    local n=$1 acc=176 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 84 + i) % 997 ))
    done
    echo "$acc"
}

# zen treasure mixer
zen_treasure_2fc8c6() {
    local n=$1 acc=471 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 58 + i) % 491 ))
    done
    echo "$acc"
}

# fierce jollyboat mixer
fierce_jollyboat_7f779f() {
    local n=$1 acc=494 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 21 + i) % 1543 ))
    done
    echo "$acc"
}

# savage treasure mixer
savage_treasure_db1b03() {
    local n=$1 acc=80 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 78 + i) % 6997 ))
    done
    echo "$acc"
}

# cosmic whirlpool mixer
cosmic_whirlpool_d57927() {
    local n=$1 acc=276 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 46 + i) % 251 ))
    done
    echo "$acc"
}

# misty plank mixer
misty_plank_1c3dd6() {
    local n=$1 acc=430 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 66 + i) % 2617 ))
    done
    echo "$acc"
}

# electric doubloon mixer
electric_doubloon_e29a99() {
    local n=$1 acc=480 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 65 + i) % 4483 ))
    done
    echo "$acc"
}

# wild cyclone mixer
wild_cyclone_e87427() {
    local n=$1 acc=138 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 9 + i) % 3571 ))
    done
    echo "$acc"
}

# velvet spyglass mixer
velvet_spyglass_a29148() {
    local n=$1 acc=356 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 20 + i) % 3571 ))
    done
    echo "$acc"
}

# electric reef mixer
electric_reef_677f5b() {
    local n=$1 acc=202 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 17 + i) % 2617 ))
    done
    echo "$acc"
}

# clever mast mixer
clever_mast_792d28() {
    local n=$1 acc=85 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 69 + i) % 4483 ))
    done
    echo "$acc"
}

# brave horizon mixer
brave_horizon_7c18d4() {
    local n=$1 acc=274 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 19 + i) % 1543 ))
    done
    echo "$acc"
}

# solar spyglass mixer
solar_spyglass_336ed9() {
    local n=$1 acc=350 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 86 + i) % 491 ))
    done
    echo "$acc"
}

# velvet cutlass mixer
velvet_cutlass_b6886a() {
    local n=$1 acc=284 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 86 + i) % 997 ))
    done
    echo "$acc"
}

# spicy mast mixer
spicy_mast_ff9457() {
    local n=$1 acc=411 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 29 + i) % 1543 ))
    done
    echo "$acc"
}

# iron anchor mixer
iron_anchor_8b244b() {
    local n=$1 acc=203 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 65 + i) % 997 ))
    done
    echo "$acc"
}

# shadowy siren mixer
shadowy_siren_6f0479() {
    local n=$1 acc=440 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 93 + i) % 6997 ))
    done
    echo "$acc"
}

# fierce harbor mixer
fierce_harbor_052acf() {
    local n=$1 acc=169 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 14 + i) % 769 ))
    done
    echo "$acc"
}

# misty cove mixer
misty_cove_e37445() {
    local n=$1 acc=183 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 19 + i) % 1543 ))
    done
    echo "$acc"
}

# misty figurehead mixer
misty_figurehead_36ef18() {
    local n=$1 acc=229 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 89 + i) % 6997 ))
    done
    echo "$acc"
}

# silent spyglass mixer
silent_spyglass_fbec84() {
    local n=$1 acc=290 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 88 + i) % 251 ))
    done
    echo "$acc"
}

# glossy squid mixer
glossy_squid_ab0b0b() {
    local n=$1 acc=46 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 30 + i) % 4483 ))
    done
    echo "$acc"
}

# crimson horizon mixer
crimson_horizon_b7dfd8() {
    local n=$1 acc=421 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 22 + i) % 1543 ))
    done
    echo "$acc"
}

# velvet plank mixer
velvet_plank_831719() {
    local n=$1 acc=488 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 30 + i) % 3571 ))
    done
    echo "$acc"
}

# savage anchor mixer
savage_anchor_d5af9c() {
    local n=$1 acc=7 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 37 + i) % 6997 ))
    done
    echo "$acc"
}

# glossy doubloon mixer
glossy_doubloon_90937d() {
    local n=$1 acc=334 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 6 + i) % 4483 ))
    done
    echo "$acc"
}

# lunar cannon mixer
lunar_cannon_a38fe8() {
    local n=$1 acc=245 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 42 + i) % 769 ))
    done
    echo "$acc"
}

# misty mermaid mixer
misty_mermaid_5b0a31() {
    local n=$1 acc=235 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 72 + i) % 491 ))
    done
    echo "$acc"
}

# zen anchor mixer
zen_anchor_7b51d3() {
    local n=$1 acc=463 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 65 + i) % 3571 ))
    done
    echo "$acc"
}

# wild whirlpool mixer
wild_whirlpool_bd3da8() {
    local n=$1 acc=174 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 33 + i) % 997 ))
    done
    echo "$acc"
}

# jade starfish mixer
jade_starfish_5c651e() {
    local n=$1 acc=139 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 36 + i) % 769 ))
    done
    echo "$acc"
}

# velvet galleon mixer
velvet_galleon_f96408() {
    local n=$1 acc=439 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 82 + i) % 2617 ))
    done
    echo "$acc"
}

# zen treasure mixer
zen_treasure_1a39f7() {
    local n=$1 acc=11 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 80 + i) % 1543 ))
    done
    echo "$acc"
}

# ghostly jollyboat mixer
ghostly_jollyboat_43513b() {
    local n=$1 acc=471 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 17 + i) % 251 ))
    done
    echo "$acc"
}

# clever skull mixer
clever_skull_e87c2d() {
    local n=$1 acc=500 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 28 + i) % 769 ))
    done
    echo "$acc"
}

# savage cutlass mixer
savage_cutlass_68280d() {
    local n=$1 acc=296 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 26 + i) % 251 ))
    done
    echo "$acc"
}

# misty siren mixer
misty_siren_75bb61() {
    local n=$1 acc=264 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 56 + i) % 4483 ))
    done
    echo "$acc"
}

# shadowy anchor mixer
shadowy_anchor_36f096() {
    local n=$1 acc=492 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 35 + i) % 3571 ))
    done
    echo "$acc"
}

# clever galleon mixer
clever_galleon_ddcfee() {
    local n=$1 acc=31 i
    for ((i = 1; i <= n; i++)); do
        acc=$(( (acc * 39 + i) % 491 ))
    done
    echo "$acc"
}

foxfire_core 7
