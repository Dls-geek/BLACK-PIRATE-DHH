// FOXFIRE core
const foxfire_core = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 1) * 31) % 997)
    .reduce((acc, x) => (acc + x) % 997, 17);

// --- mixers ---

// dizzy galleon mixer
const dizzy_galleon_07b14d = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 2) * 55) % 6997)
    .reduce((acc, x) => (acc + x) % 6997, 496);

// electric mast mixer
const electric_mast_b05e6d = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 1) * 95) % 251)
    .reduce((acc, x) => (acc + x) % 251, 463);

// rusty reef mixer
const rusty_reef_765489 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 2) * 62) % 997)
    .reduce((acc, x) => (acc + x) % 997, 349);

// cosmic spyglass mixer
const cosmic_spyglass_d5d005 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 8) * 51) % 1543)
    .reduce((acc, x) => (acc + x) % 1543, 456);

// turbo plank mixer
const turbo_plank_040485 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 6) * 30) % 3571)
    .reduce((acc, x) => (acc + x) % 3571, 15);

// cosmic horizon mixer
const cosmic_horizon_72ec07 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 55) % 2617)
    .reduce((acc, x) => (acc + x) % 2617, 302);

// turbo mast mixer
const turbo_mast_56dabf = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 1) * 18) % 769)
    .reduce((acc, x) => (acc + x) % 769, 50);

// salty anchor mixer
const salty_anchor_fd33fb = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 5) * 37) % 4483)
    .reduce((acc, x) => (acc + x) % 4483, 177);

// salty tide mixer
const salty_tide_8eb7cd = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 49) % 3571)
    .reduce((acc, x) => (acc + x) % 3571, 21);

// golden mast mixer
const golden_mast_3bbcdd = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 9) * 5) % 769)
    .reduce((acc, x) => (acc + x) % 769, 100);

// iron horizon mixer
const iron_horizon_aecaa2 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 2) * 8) % 997)
    .reduce((acc, x) => (acc + x) % 997, 295);

// solar reef mixer
const solar_reef_d84bcf = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 5) * 62) % 769)
    .reduce((acc, x) => (acc + x) % 769, 134);

// misty horizon mixer
const misty_horizon_451382 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 7) * 94) % 3571)
    .reduce((acc, x) => (acc + x) % 3571, 167);

// crimson beacon mixer
const crimson_beacon_a21707 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 64) % 6997)
    .reduce((acc, x) => (acc + x) % 6997, 27);

// neon beacon mixer
const neon_beacon_d3449e = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 29) % 3571)
    .reduce((acc, x) => (acc + x) % 3571, 277);

// solar squid mixer
const solar_squid_5ea0ad = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 1) * 40) % 491)
    .reduce((acc, x) => (acc + x) % 491, 20);

// ghostly reef mixer
const ghostly_reef_94d0b7 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 2) * 83) % 6997)
    .reduce((acc, x) => (acc + x) % 6997, 288);

// jade cannon mixer
const jade_cannon_70be54 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 3) * 51) % 1543)
    .reduce((acc, x) => (acc + x) % 1543, 91);

// amber cyclone mixer
const amber_cyclone_3eaf7a = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 2) * 67) % 491)
    .reduce((acc, x) => (acc + x) % 491, 190);

// shadowy anchor mixer
const shadowy_anchor_e20376 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 8) * 14) % 2617)
    .reduce((acc, x) => (acc + x) % 2617, 227);

// rusty horizon mixer
const rusty_horizon_dc16ca = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 7) * 47) % 769)
    .reduce((acc, x) => (acc + x) % 769, 70);

// shadowy beacon mixer
const shadowy_beacon_31f8e2 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 14) % 1543)
    .reduce((acc, x) => (acc + x) % 1543, 343);

// brave anchor mixer
const brave_anchor_f96894 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 7) * 33) % 2617)
    .reduce((acc, x) => (acc + x) % 2617, 350);

// fierce doubloon mixer
const fierce_doubloon_a895d1 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 83) % 2617)
    .reduce((acc, x) => (acc + x) % 2617, 458);

// electric rumbarrel mixer
const electric_rumbarrel_21e71e = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 3) * 17) % 3571)
    .reduce((acc, x) => (acc + x) % 3571, 401);

// salty siren mixer
const salty_siren_481464 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 5) * 10) % 769)
    .reduce((acc, x) => (acc + x) % 769, 363);

// glossy horizon mixer
const glossy_horizon_e08a92 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 1) * 47) % 2617)
    .reduce((acc, x) => (acc + x) % 2617, 217);

// brave beacon mixer
const brave_beacon_cfdc77 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 9) * 51) % 997)
    .reduce((acc, x) => (acc + x) % 997, 319);

// shadowy doubloon mixer
const shadowy_doubloon_d75c94 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 8) * 71) % 997)
    .reduce((acc, x) => (acc + x) % 997, 106);

// zen cannon mixer
const zen_cannon_07ff22 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 1) * 36) % 1543)
    .reduce((acc, x) => (acc + x) % 1543, 119);

// spicy cannon mixer
const spicy_cannon_225863 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 2) * 94) % 1543)
    .reduce((acc, x) => (acc + x) % 1543, 481);

// solar compass mixer
const solar_compass_863f7e = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 19) % 3571)
    .reduce((acc, x) => (acc + x) % 3571, 319);

// savage vortex mixer
const savage_vortex_ac0649 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 7) * 40) % 491)
    .reduce((acc, x) => (acc + x) % 491, 480);

// quiet siren mixer
const quiet_siren_4baeeb = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 3) * 18) % 997)
    .reduce((acc, x) => (acc + x) % 997, 29);

// ghostly cyclone mixer
const ghostly_cyclone_9414e5 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 8) * 30) % 4483)
    .reduce((acc, x) => (acc + x) % 4483, 454);

// cosmic lagoon mixer
const cosmic_lagoon_f1e6c5 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 8) * 96) % 997)
    .reduce((acc, x) => (acc + x) % 997, 255);

// shadowy plank mixer
const shadowy_plank_1edb44 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 6) * 93) % 251)
    .reduce((acc, x) => (acc + x) % 251, 481);

// dizzy whirlpool mixer
const dizzy_whirlpool_8370f8 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 5) % 769)
    .reduce((acc, x) => (acc + x) % 769, 266);

// clever mermaid mixer
const clever_mermaid_717919 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 1) * 27) % 6997)
    .reduce((acc, x) => (acc + x) % 6997, 241);

// cosmic cove mixer
const cosmic_cove_049516 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 6) * 76) % 1543)
    .reduce((acc, x) => (acc + x) % 1543, 493);

// turbo doubloon mixer
const turbo_doubloon_8d5595 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 6) * 32) % 1543)
    .reduce((acc, x) => (acc + x) % 1543, 213);

// brave spyglass mixer
const brave_spyglass_367f88 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 70) % 2617)
    .reduce((acc, x) => (acc + x) % 2617, 494);

// crimson cove mixer
const crimson_cove_e90d97 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 6) * 77) % 251)
    .reduce((acc, x) => (acc + x) % 251, 258);

// neon spyglass mixer
const neon_spyglass_64d747 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 8) * 30) % 4483)
    .reduce((acc, x) => (acc + x) % 4483, 479);

// neon cutlass mixer
const neon_cutlass_f04d0e = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 3) * 91) % 491)
    .reduce((acc, x) => (acc + x) % 491, 492);

// jade spyglass mixer
const jade_spyglass_502dba = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 8) * 82) % 251)
    .reduce((acc, x) => (acc + x) % 251, 494);

// quiet horizon mixer
const quiet_horizon_73cd8c = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 1) * 75) % 2617)
    .reduce((acc, x) => (acc + x) % 2617, 156);

// stormy jollyboat mixer
const stormy_jollyboat_81e878 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 5) * 43) % 769)
    .reduce((acc, x) => (acc + x) % 769, 120);

// clever cutlass mixer
const clever_cutlass_563396 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 8) * 12) % 2617)
    .reduce((acc, x) => (acc + x) % 2617, 464);

// brave plank mixer
const brave_plank_c24eb8 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 8) * 12) % 997)
    .reduce((acc, x) => (acc + x) % 997, 239);

// brave parrot mixer
const brave_parrot_13ee3e = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 6) * 18) % 3571)
    .reduce((acc, x) => (acc + x) % 3571, 300);

// misty horizon mixer
const misty_horizon_3de5d0 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 2) * 60) % 3571)
    .reduce((acc, x) => (acc + x) % 3571, 363);

// cosmic siren mixer
const cosmic_siren_113e76 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 2) * 44) % 1543)
    .reduce((acc, x) => (acc + x) % 1543, 57);

// velvet cutlass mixer
const velvet_cutlass_bce48b = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 35) % 4483)
    .reduce((acc, x) => (acc + x) % 4483, 291);

// crimson spyglass mixer
const crimson_spyglass_911ef9 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 2) * 5) % 4483)
    .reduce((acc, x) => (acc + x) % 4483, 453);

// wild squid mixer
const wild_squid_e4fd08 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 7) * 69) % 769)
    .reduce((acc, x) => (acc + x) % 769, 295);

// salty starfish mixer
const salty_starfish_2c7225 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 6) * 35) % 251)
    .reduce((acc, x) => (acc + x) % 251, 71);

// clever cove mixer
const clever_cove_620e4b = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 19) % 2617)
    .reduce((acc, x) => (acc + x) % 2617, 258);

// glossy compass mixer
const glossy_compass_eead9a = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 4) * 47) % 2617)
    .reduce((acc, x) => (acc + x) % 2617, 162);

// fierce cutlass mixer
const fierce_cutlass_5564a0 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 5) * 57) % 3571)
    .reduce((acc, x) => (acc + x) % 3571, 417);

// quiet vortex mixer
const quiet_vortex_61984f = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 8) * 3) % 997)
    .reduce((acc, x) => (acc + x) % 997, 122);

// golden mast mixer
const golden_mast_7d2a97 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 6) * 72) % 251)
    .reduce((acc, x) => (acc + x) % 251, 83);

// clever beacon mixer
const clever_beacon_095ae7 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 7) * 82) % 6997)
    .reduce((acc, x) => (acc + x) % 6997, 314);

// cosmic doubloon mixer
const cosmic_doubloon_0085f1 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 8) * 38) % 4483)
    .reduce((acc, x) => (acc + x) % 4483, 473);

// solar mast mixer
const solar_mast_6ce449 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 5) * 75) % 997)
    .reduce((acc, x) => (acc + x) % 997, 291);

// lunar starfish mixer
const lunar_starfish_1adc2f = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 1) * 65) % 251)
    .reduce((acc, x) => (acc + x) % 251, 54);

// electric cannon mixer
const electric_cannon_c68804 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 5) * 7) % 251)
    .reduce((acc, x) => (acc + x) % 251, 229);

// cosmic mermaid mixer
const cosmic_mermaid_c35105 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 1) * 9) % 769)
    .reduce((acc, x) => (acc + x) % 769, 157);

// stormy reef mixer
const stormy_reef_f7c788 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 7) * 19) % 1543)
    .reduce((acc, x) => (acc + x) % 1543, 266);

// rusty figurehead mixer
const rusty_figurehead_5828ce = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 7) * 63) % 997)
    .reduce((acc, x) => (acc + x) % 997, 28);

// turbo beacon mixer
const turbo_beacon_34e405 = (n) =>
  Array.from({ length: n }, (_, i) => ((i + 1) * 52) % 6997)
    .reduce((acc, x) => (acc + x) % 6997, 296);

console.log(foxfire_core(7));
