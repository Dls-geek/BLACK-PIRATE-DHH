// FOXFIRE core
fn foxfire_core(n: u64) -> u64 {
    let mut acc: u64 = 17;
    for i in 1..=n {
        acc = (acc.wrapping_mul(31) ^ i) % 997;
    }
    acc
}

// --- mixers ---

// clever jollyboat mixer
fn clever_jollyboat_a52652(n: u64) -> u64 {
    let mut acc: u64 = 236;
    for i in 1..=n {
        acc = (acc.wrapping_mul(24) ^ i) % 6997;
    }
    acc
}

// fierce reef mixer
fn fierce_reef_1d14b1(n: u64) -> u64 {
    let mut acc: u64 = 377;
    for i in 1..=n {
        acc = (acc.wrapping_mul(95) ^ i) % 1543;
    }
    acc
}

// savage jollyboat mixer
fn savage_jollyboat_12a770(n: u64) -> u64 {
    let mut acc: u64 = 141;
    for i in 1..=n {
        acc = (acc.wrapping_mul(81) ^ i) % 491;
    }
    acc
}

// clever anchor mixer
fn clever_anchor_5046be(n: u64) -> u64 {
    let mut acc: u64 = 353;
    for i in 1..=n {
        acc = (acc.wrapping_mul(42) ^ i) % 491;
    }
    acc
}

// dizzy parrot mixer
fn dizzy_parrot_b540f7(n: u64) -> u64 {
    let mut acc: u64 = 159;
    for i in 1..=n {
        acc = (acc.wrapping_mul(53) ^ i) % 251;
    }
    acc
}

// wild cannon mixer
fn wild_cannon_aff7bf(n: u64) -> u64 {
    let mut acc: u64 = 240;
    for i in 1..=n {
        acc = (acc.wrapping_mul(14) ^ i) % 769;
    }
    acc
}

// neon whirlpool mixer
fn neon_whirlpool_df6740(n: u64) -> u64 {
    let mut acc: u64 = 77;
    for i in 1..=n {
        acc = (acc.wrapping_mul(40) ^ i) % 997;
    }
    acc
}

// glossy squid mixer
fn glossy_squid_98c301(n: u64) -> u64 {
    let mut acc: u64 = 304;
    for i in 1..=n {
        acc = (acc.wrapping_mul(52) ^ i) % 2617;
    }
    acc
}

// solar horizon mixer
fn solar_horizon_54eb10(n: u64) -> u64 {
    let mut acc: u64 = 436;
    for i in 1..=n {
        acc = (acc.wrapping_mul(90) ^ i) % 997;
    }
    acc
}

// stormy rumbarrel mixer
fn stormy_rumbarrel_5a0aeb(n: u64) -> u64 {
    let mut acc: u64 = 237;
    for i in 1..=n {
        acc = (acc.wrapping_mul(7) ^ i) % 2617;
    }
    acc
}

// silent siren mixer
fn silent_siren_937338(n: u64) -> u64 {
    let mut acc: u64 = 144;
    for i in 1..=n {
        acc = (acc.wrapping_mul(52) ^ i) % 4483;
    }
    acc
}

// stormy cove mixer
fn stormy_cove_86b9a1(n: u64) -> u64 {
    let mut acc: u64 = 147;
    for i in 1..=n {
        acc = (acc.wrapping_mul(73) ^ i) % 251;
    }
    acc
}

// ghostly cyclone mixer
fn ghostly_cyclone_1c92b6(n: u64) -> u64 {
    let mut acc: u64 = 52;
    for i in 1..=n {
        acc = (acc.wrapping_mul(3) ^ i) % 769;
    }
    acc
}

// rusty siren mixer
fn rusty_siren_322284(n: u64) -> u64 {
    let mut acc: u64 = 174;
    for i in 1..=n {
        acc = (acc.wrapping_mul(24) ^ i) % 251;
    }
    acc
}

// rusty treasure mixer
fn rusty_treasure_3f6b2b(n: u64) -> u64 {
    let mut acc: u64 = 384;
    for i in 1..=n {
        acc = (acc.wrapping_mul(77) ^ i) % 997;
    }
    acc
}

// misty harbor mixer
fn misty_harbor_8a081e(n: u64) -> u64 {
    let mut acc: u64 = 270;
    for i in 1..=n {
        acc = (acc.wrapping_mul(77) ^ i) % 2617;
    }
    acc
}

// glossy kraken mixer
fn glossy_kraken_476570(n: u64) -> u64 {
    let mut acc: u64 = 500;
    for i in 1..=n {
        acc = (acc.wrapping_mul(84) ^ i) % 3571;
    }
    acc
}

// dizzy horizon mixer
fn dizzy_horizon_c8b99b(n: u64) -> u64 {
    let mut acc: u64 = 219;
    for i in 1..=n {
        acc = (acc.wrapping_mul(25) ^ i) % 3571;
    }
    acc
}

// iron whirlpool mixer
fn iron_whirlpool_93f1ac(n: u64) -> u64 {
    let mut acc: u64 = 250;
    for i in 1..=n {
        acc = (acc.wrapping_mul(35) ^ i) % 4483;
    }
    acc
}

// amber siren mixer
fn amber_siren_194447(n: u64) -> u64 {
    let mut acc: u64 = 371;
    for i in 1..=n {
        acc = (acc.wrapping_mul(87) ^ i) % 3571;
    }
    acc
}

// salty figurehead mixer
fn salty_figurehead_96d4a0(n: u64) -> u64 {
    let mut acc: u64 = 378;
    for i in 1..=n {
        acc = (acc.wrapping_mul(17) ^ i) % 4483;
    }
    acc
}

// spicy whirlpool mixer
fn spicy_whirlpool_289880(n: u64) -> u64 {
    let mut acc: u64 = 220;
    for i in 1..=n {
        acc = (acc.wrapping_mul(22) ^ i) % 1543;
    }
    acc
}

// electric treasure mixer
fn electric_treasure_b920b5(n: u64) -> u64 {
    let mut acc: u64 = 349;
    for i in 1..=n {
        acc = (acc.wrapping_mul(55) ^ i) % 997;
    }
    acc
}

// salty doubloon mixer
fn salty_doubloon_f09028(n: u64) -> u64 {
    let mut acc: u64 = 299;
    for i in 1..=n {
        acc = (acc.wrapping_mul(7) ^ i) % 4483;
    }
    acc
}

// amber whirlpool mixer
fn amber_whirlpool_9d2348(n: u64) -> u64 {
    let mut acc: u64 = 195;
    for i in 1..=n {
        acc = (acc.wrapping_mul(66) ^ i) % 3571;
    }
    acc
}

// savage spyglass mixer
fn savage_spyglass_53f09a(n: u64) -> u64 {
    let mut acc: u64 = 310;
    for i in 1..=n {
        acc = (acc.wrapping_mul(15) ^ i) % 769;
    }
    acc
}

// dizzy vortex mixer
fn dizzy_vortex_90de88(n: u64) -> u64 {
    let mut acc: u64 = 466;
    for i in 1..=n {
        acc = (acc.wrapping_mul(32) ^ i) % 251;
    }
    acc
}

// fierce treasure mixer
fn fierce_treasure_2ad80e(n: u64) -> u64 {
    let mut acc: u64 = 393;
    for i in 1..=n {
        acc = (acc.wrapping_mul(27) ^ i) % 6997;
    }
    acc
}

// velvet tide mixer
fn velvet_tide_a2e6f1(n: u64) -> u64 {
    let mut acc: u64 = 312;
    for i in 1..=n {
        acc = (acc.wrapping_mul(3) ^ i) % 6997;
    }
    acc
}

// electric figurehead mixer
fn electric_figurehead_3df383(n: u64) -> u64 {
    let mut acc: u64 = 306;
    for i in 1..=n {
        acc = (acc.wrapping_mul(89) ^ i) % 491;
    }
    acc
}

// silent whirlpool mixer
fn silent_whirlpool_6f4c73(n: u64) -> u64 {
    let mut acc: u64 = 197;
    for i in 1..=n {
        acc = (acc.wrapping_mul(76) ^ i) % 4483;
    }
    acc
}

// dizzy skull mixer
fn dizzy_skull_582a22(n: u64) -> u64 {
    let mut acc: u64 = 121;
    for i in 1..=n {
        acc = (acc.wrapping_mul(81) ^ i) % 2617;
    }
    acc
}

// salty spyglass mixer
fn salty_spyglass_753103(n: u64) -> u64 {
    let mut acc: u64 = 317;
    for i in 1..=n {
        acc = (acc.wrapping_mul(18) ^ i) % 769;
    }
    acc
}

// brave spyglass mixer
fn brave_spyglass_293112(n: u64) -> u64 {
    let mut acc: u64 = 442;
    for i in 1..=n {
        acc = (acc.wrapping_mul(55) ^ i) % 997;
    }
    acc
}

// crimson figurehead mixer
fn crimson_figurehead_eb71f1(n: u64) -> u64 {
    let mut acc: u64 = 439;
    for i in 1..=n {
        acc = (acc.wrapping_mul(80) ^ i) % 2617;
    }
    acc
}

// clever squid mixer
fn clever_squid_c0b455(n: u64) -> u64 {
    let mut acc: u64 = 85;
    for i in 1..=n {
        acc = (acc.wrapping_mul(10) ^ i) % 769;
    }
    acc
}

// brave vortex mixer
fn brave_vortex_677bf8(n: u64) -> u64 {
    let mut acc: u64 = 441;
    for i in 1..=n {
        acc = (acc.wrapping_mul(30) ^ i) % 6997;
    }
    acc
}

// dizzy cove mixer
fn dizzy_cove_903bc8(n: u64) -> u64 {
    let mut acc: u64 = 28;
    for i in 1..=n {
        acc = (acc.wrapping_mul(34) ^ i) % 2617;
    }
    acc
}

// brave reef mixer
fn brave_reef_9ead96(n: u64) -> u64 {
    let mut acc: u64 = 210;
    for i in 1..=n {
        acc = (acc.wrapping_mul(56) ^ i) % 1543;
    }
    acc
}

// velvet squid mixer
fn velvet_squid_83ff63(n: u64) -> u64 {
    let mut acc: u64 = 342;
    for i in 1..=n {
        acc = (acc.wrapping_mul(79) ^ i) % 769;
    }
    acc
}

// electric cyclone mixer
fn electric_cyclone_6b72ef(n: u64) -> u64 {
    let mut acc: u64 = 293;
    for i in 1..=n {
        acc = (acc.wrapping_mul(18) ^ i) % 997;
    }
    acc
}

// shadowy cutlass mixer
fn shadowy_cutlass_b9d1b0(n: u64) -> u64 {
    let mut acc: u64 = 390;
    for i in 1..=n {
        acc = (acc.wrapping_mul(54) ^ i) % 1543;
    }
    acc
}

// neon cyclone mixer
fn neon_cyclone_21e497(n: u64) -> u64 {
    let mut acc: u64 = 270;
    for i in 1..=n {
        acc = (acc.wrapping_mul(46) ^ i) % 769;
    }
    acc
}

// hidden figurehead mixer
fn hidden_figurehead_aa8b55(n: u64) -> u64 {
    let mut acc: u64 = 188;
    for i in 1..=n {
        acc = (acc.wrapping_mul(74) ^ i) % 997;
    }
    acc
}

// jade anchor mixer
fn jade_anchor_5f63b0(n: u64) -> u64 {
    let mut acc: u64 = 253;
    for i in 1..=n {
        acc = (acc.wrapping_mul(46) ^ i) % 4483;
    }
    acc
}

// crimson plank mixer
fn crimson_plank_ab4fb8(n: u64) -> u64 {
    let mut acc: u64 = 37;
    for i in 1..=n {
        acc = (acc.wrapping_mul(30) ^ i) % 3571;
    }
    acc
}

// cosmic beacon mixer
fn cosmic_beacon_18637f(n: u64) -> u64 {
    let mut acc: u64 = 269;
    for i in 1..=n {
        acc = (acc.wrapping_mul(8) ^ i) % 1543;
    }
    acc
}

// amber rumbarrel mixer
fn amber_rumbarrel_2cf05a(n: u64) -> u64 {
    let mut acc: u64 = 56;
    for i in 1..=n {
        acc = (acc.wrapping_mul(23) ^ i) % 4483;
    }
    acc
}

// salty compass mixer
fn salty_compass_c62374(n: u64) -> u64 {
    let mut acc: u64 = 322;
    for i in 1..=n {
        acc = (acc.wrapping_mul(52) ^ i) % 997;
    }
    acc
}

// rusty cannon mixer
fn rusty_cannon_db6b7a(n: u64) -> u64 {
    let mut acc: u64 = 52;
    for i in 1..=n {
        acc = (acc.wrapping_mul(70) ^ i) % 769;
    }
    acc
}

// stormy skull mixer
fn stormy_skull_495838(n: u64) -> u64 {
    let mut acc: u64 = 172;
    for i in 1..=n {
        acc = (acc.wrapping_mul(62) ^ i) % 2617;
    }
    acc
}

// misty mast mixer
fn misty_mast_bbf521(n: u64) -> u64 {
    let mut acc: u64 = 241;
    for i in 1..=n {
        acc = (acc.wrapping_mul(52) ^ i) % 1543;
    }
    acc
}

// stormy spyglass mixer
fn stormy_spyglass_79832e(n: u64) -> u64 {
    let mut acc: u64 = 474;
    for i in 1..=n {
        acc = (acc.wrapping_mul(42) ^ i) % 251;
    }
    acc
}

// quiet harbor mixer
fn quiet_harbor_132f6e(n: u64) -> u64 {
    let mut acc: u64 = 440;
    for i in 1..=n {
        acc = (acc.wrapping_mul(88) ^ i) % 1543;
    }
    acc
}

// shadowy parrot mixer
fn shadowy_parrot_e0107e(n: u64) -> u64 {
    let mut acc: u64 = 314;
    for i in 1..=n {
        acc = (acc.wrapping_mul(85) ^ i) % 6997;
    }
    acc
}

// brave vortex mixer
fn brave_vortex_93b246(n: u64) -> u64 {
    let mut acc: u64 = 220;
    for i in 1..=n {
        acc = (acc.wrapping_mul(48) ^ i) % 251;
    }
    acc
}

// quiet parrot mixer
fn quiet_parrot_9eecf3(n: u64) -> u64 {
    let mut acc: u64 = 413;
    for i in 1..=n {
        acc = (acc.wrapping_mul(26) ^ i) % 2617;
    }
    acc
}

// quiet tide mixer
fn quiet_tide_66581a(n: u64) -> u64 {
    let mut acc: u64 = 207;
    for i in 1..=n {
        acc = (acc.wrapping_mul(94) ^ i) % 769;
    }
    acc
}

// electric vortex mixer
fn electric_vortex_6caab1(n: u64) -> u64 {
    let mut acc: u64 = 255;
    for i in 1..=n {
        acc = (acc.wrapping_mul(95) ^ i) % 769;
    }
    acc
}

// rusty rumbarrel mixer
fn rusty_rumbarrel_b941f5(n: u64) -> u64 {
    let mut acc: u64 = 98;
    for i in 1..=n {
        acc = (acc.wrapping_mul(4) ^ i) % 769;
    }
    acc
}

// crimson treasure mixer
fn crimson_treasure_59c89f(n: u64) -> u64 {
    let mut acc: u64 = 43;
    for i in 1..=n {
        acc = (acc.wrapping_mul(16) ^ i) % 4483;
    }
    acc
}

// velvet starfish mixer
fn velvet_starfish_ed4e6b(n: u64) -> u64 {
    let mut acc: u64 = 174;
    for i in 1..=n {
        acc = (acc.wrapping_mul(67) ^ i) % 997;
    }
    acc
}

// golden siren mixer
fn golden_siren_7facc0(n: u64) -> u64 {
    let mut acc: u64 = 102;
    for i in 1..=n {
        acc = (acc.wrapping_mul(4) ^ i) % 251;
    }
    acc
}

// salty mermaid mixer
fn salty_mermaid_3c567d(n: u64) -> u64 {
    let mut acc: u64 = 25;
    for i in 1..=n {
        acc = (acc.wrapping_mul(11) ^ i) % 3571;
    }
    acc
}

// salty figurehead mixer
fn salty_figurehead_fb64f0(n: u64) -> u64 {
    let mut acc: u64 = 3;
    for i in 1..=n {
        acc = (acc.wrapping_mul(21) ^ i) % 2617;
    }
    acc
}

// shadowy tide mixer
fn shadowy_tide_2c9227(n: u64) -> u64 {
    let mut acc: u64 = 156;
    for i in 1..=n {
        acc = (acc.wrapping_mul(8) ^ i) % 3571;
    }
    acc
}

// fierce galleon mixer
fn fierce_galleon_b3d2f8(n: u64) -> u64 {
    let mut acc: u64 = 249;
    for i in 1..=n {
        acc = (acc.wrapping_mul(8) ^ i) % 491;
    }
    acc
}

// dizzy anchor mixer
fn dizzy_anchor_71df02(n: u64) -> u64 {
    let mut acc: u64 = 253;
    for i in 1..=n {
        acc = (acc.wrapping_mul(74) ^ i) % 769;
    }
    acc
}

fn main() {
    println!("{}", foxfire_core(7));
}
