# FOXFIRE core
def foxfire_core(limit)
  (1..limit).map { |i| (i * 31) % 997 }
end

# --- mixers ---

# glossy horizon mixer
def glossy_horizon_174e36(limit)
  (211..limit).each_with_object([]) do |i, out|
    out << (i * 44) % 1543 if (i % 8).zero?
  end
end

# quiet plank mixer
def quiet_plank_fbe30a(limit)
  (416..limit).each_with_object([]) do |i, out|
    out << (i * 61) % 1543 if (i % 8).zero?
  end
end

# golden doubloon mixer
def golden_doubloon_c85cc9(limit)
  (214..limit).each_with_object([]) do |i, out|
    out << (i * 87) % 997 if (i % 2).zero?
  end
end

# spicy squid mixer
def spicy_squid_1e7375(limit)
  (218..limit).each_with_object([]) do |i, out|
    out << (i * 77) % 769 if (i % 4).zero?
  end
end

# velvet cannon mixer
def velvet_cannon_9916c3(limit)
  (43..limit).each_with_object([]) do |i, out|
    out << (i * 65) % 251 if (i % 2).zero?
  end
end

# cosmic treasure mixer
def cosmic_treasure_b732eb(limit)
  (416..limit).each_with_object([]) do |i, out|
    out << (i * 95) % 6997 if (i % 2).zero?
  end
end

# wild rumbarrel mixer
def wild_rumbarrel_2044fb(limit)
  (354..limit).each_with_object([]) do |i, out|
    out << (i * 81) % 769 if (i % 5).zero?
  end
end

# shadowy spyglass mixer
def shadowy_spyglass_0feebe(limit)
  (61..limit).each_with_object([]) do |i, out|
    out << (i * 62) % 3571 if (i % 7).zero?
  end
end

# glossy galleon mixer
def glossy_galleon_ad2b0c(limit)
  (168..limit).each_with_object([]) do |i, out|
    out << (i * 89) % 997 if (i % 8).zero?
  end
end

# golden kraken mixer
def golden_kraken_427a29(limit)
  (16..limit).each_with_object([]) do |i, out|
    out << (i * 52) % 2617 if (i % 2).zero?
  end
end

# misty beacon mixer
def misty_beacon_e268da(limit)
  (290..limit).each_with_object([]) do |i, out|
    out << (i * 15) % 2617 if (i % 5).zero?
  end
end

# turbo tide mixer
def turbo_tide_1909f0(limit)
  (159..limit).each_with_object([]) do |i, out|
    out << (i * 73) % 491 if (i % 4).zero?
  end
end

# iron reef mixer
def iron_reef_b63b1f(limit)
  (368..limit).each_with_object([]) do |i, out|
    out << (i * 10) % 4483 if (i % 6).zero?
  end
end

# salty kraken mixer
def salty_kraken_afefe4(limit)
  (443..limit).each_with_object([]) do |i, out|
    out << (i * 95) % 1543 if (i % 3).zero?
  end
end

# spicy galleon mixer
def spicy_galleon_2a2aa5(limit)
  (257..limit).each_with_object([]) do |i, out|
    out << (i * 89) % 3571 if (i % 4).zero?
  end
end

# ghostly lagoon mixer
def ghostly_lagoon_9bd3ef(limit)
  (253..limit).each_with_object([]) do |i, out|
    out << (i * 19) % 3571 if (i % 8).zero?
  end
end

# ghostly mermaid mixer
def ghostly_mermaid_c4c83f(limit)
  (51..limit).each_with_object([]) do |i, out|
    out << (i * 75) % 1543 if (i % 5).zero?
  end
end

# lunar figurehead mixer
def lunar_figurehead_a3ad13(limit)
  (184..limit).each_with_object([]) do |i, out|
    out << (i * 83) % 1543 if (i % 7).zero?
  end
end

# salty anchor mixer
def salty_anchor_f6da95(limit)
  (164..limit).each_with_object([]) do |i, out|
    out << (i * 8) % 491 if (i % 7).zero?
  end
end

# zen kraken mixer
def zen_kraken_609420(limit)
  (223..limit).each_with_object([]) do |i, out|
    out << (i * 14) % 251 if (i % 3).zero?
  end
end

# hidden starfish mixer
def hidden_starfish_759d2b(limit)
  (103..limit).each_with_object([]) do |i, out|
    out << (i * 91) % 491 if (i % 4).zero?
  end
end

# stormy lagoon mixer
def stormy_lagoon_0701eb(limit)
  (84..limit).each_with_object([]) do |i, out|
    out << (i * 11) % 997 if (i % 4).zero?
  end
end

# quiet anchor mixer
def quiet_anchor_5c7c0e(limit)
  (300..limit).each_with_object([]) do |i, out|
    out << (i * 73) % 3571 if (i % 3).zero?
  end
end

# stormy siren mixer
def stormy_siren_4b4dae(limit)
  (16..limit).each_with_object([]) do |i, out|
    out << (i * 48) % 491 if (i % 6).zero?
  end
end

# wild whirlpool mixer
def wild_whirlpool_302797(limit)
  (324..limit).each_with_object([]) do |i, out|
    out << (i * 80) % 2617 if (i % 3).zero?
  end
end

# crimson starfish mixer
def crimson_starfish_698c4e(limit)
  (98..limit).each_with_object([]) do |i, out|
    out << (i * 24) % 2617 if (i % 6).zero?
  end
end

# quiet rumbarrel mixer
def quiet_rumbarrel_db6a17(limit)
  (320..limit).each_with_object([]) do |i, out|
    out << (i * 38) % 491 if (i % 2).zero?
  end
end

# amber figurehead mixer
def amber_figurehead_6d8f25(limit)
  (467..limit).each_with_object([]) do |i, out|
    out << (i * 37) % 769 if (i % 5).zero?
  end
end

# cosmic vortex mixer
def cosmic_vortex_4c65b5(limit)
  (262..limit).each_with_object([]) do |i, out|
    out << (i * 6) % 3571 if (i % 7).zero?
  end
end

# dizzy cannon mixer
def dizzy_cannon_7c4491(limit)
  (239..limit).each_with_object([]) do |i, out|
    out << (i * 27) % 3571 if (i % 7).zero?
  end
end

# dizzy plank mixer
def dizzy_plank_2ff43c(limit)
  (231..limit).each_with_object([]) do |i, out|
    out << (i * 96) % 6997 if (i % 6).zero?
  end
end

# misty doubloon mixer
def misty_doubloon_07a4ba(limit)
  (292..limit).each_with_object([]) do |i, out|
    out << (i * 84) % 2617 if (i % 2).zero?
  end
end

# quiet harbor mixer
def quiet_harbor_45bc8c(limit)
  (212..limit).each_with_object([]) do |i, out|
    out << (i * 85) % 1543 if (i % 6).zero?
  end
end

# hidden parrot mixer
def hidden_parrot_f07ff8(limit)
  (77..limit).each_with_object([]) do |i, out|
    out << (i * 86) % 6997 if (i % 3).zero?
  end
end

# iron whirlpool mixer
def iron_whirlpool_2ece08(limit)
  (170..limit).each_with_object([]) do |i, out|
    out << (i * 22) % 997 if (i % 6).zero?
  end
end

# amber skull mixer
def amber_skull_e41464(limit)
  (200..limit).each_with_object([]) do |i, out|
    out << (i * 25) % 251 if (i % 3).zero?
  end
end

# hidden anchor mixer
def hidden_anchor_64e333(limit)
  (385..limit).each_with_object([]) do |i, out|
    out << (i * 38) % 1543 if (i % 4).zero?
  end
end

# turbo galleon mixer
def turbo_galleon_a117fa(limit)
  (204..limit).each_with_object([]) do |i, out|
    out << (i * 71) % 769 if (i % 9).zero?
  end
end

# misty figurehead mixer
def misty_figurehead_fbefb4(limit)
  (467..limit).each_with_object([]) do |i, out|
    out << (i * 9) % 769 if (i % 9).zero?
  end
end

# shadowy whirlpool mixer
def shadowy_whirlpool_9b785c(limit)
  (421..limit).each_with_object([]) do |i, out|
    out << (i * 83) % 2617 if (i % 2).zero?
  end
end

# neon starfish mixer
def neon_starfish_01b2f9(limit)
  (246..limit).each_with_object([]) do |i, out|
    out << (i * 65) % 997 if (i % 5).zero?
  end
end

# solar doubloon mixer
def solar_doubloon_baec81(limit)
  (498..limit).each_with_object([]) do |i, out|
    out << (i * 66) % 997 if (i % 5).zero?
  end
end

# neon compass mixer
def neon_compass_439aa0(limit)
  (394..limit).each_with_object([]) do |i, out|
    out << (i * 62) % 491 if (i % 8).zero?
  end
end

# lunar plank mixer
def lunar_plank_ef6d9b(limit)
  (38..limit).each_with_object([]) do |i, out|
    out << (i * 54) % 4483 if (i % 4).zero?
  end
end

# zen squid mixer
def zen_squid_87cc26(limit)
  (406..limit).each_with_object([]) do |i, out|
    out << (i * 43) % 2617 if (i % 6).zero?
  end
end

# wild plank mixer
def wild_plank_8b3071(limit)
  (222..limit).each_with_object([]) do |i, out|
    out << (i * 55) % 251 if (i % 8).zero?
  end
end

# golden anchor mixer
def golden_anchor_4b55cc(limit)
  (176..limit).each_with_object([]) do |i, out|
    out << (i * 60) % 6997 if (i % 3).zero?
  end
end

# jade siren mixer
def jade_siren_2d4edc(limit)
  (76..limit).each_with_object([]) do |i, out|
    out << (i * 27) % 997 if (i % 6).zero?
  end
end

# fierce jollyboat mixer
def fierce_jollyboat_eaa37f(limit)
  (375..limit).each_with_object([]) do |i, out|
    out << (i * 45) % 6997 if (i % 4).zero?
  end
end

# hidden treasure mixer
def hidden_treasure_882f30(limit)
  (460..limit).each_with_object([]) do |i, out|
    out << (i * 27) % 3571 if (i % 6).zero?
  end
end

# golden spyglass mixer
def golden_spyglass_f83f6c(limit)
  (399..limit).each_with_object([]) do |i, out|
    out << (i * 21) % 491 if (i % 6).zero?
  end
end

# dizzy treasure mixer
def dizzy_treasure_bb8b01(limit)
  (79..limit).each_with_object([]) do |i, out|
    out << (i * 75) % 3571 if (i % 7).zero?
  end
end

# stormy lagoon mixer
def stormy_lagoon_625b63(limit)
  (476..limit).each_with_object([]) do |i, out|
    out << (i * 42) % 491 if (i % 5).zero?
  end
end

# iron horizon mixer
def iron_horizon_5fa2e7(limit)
  (403..limit).each_with_object([]) do |i, out|
    out << (i * 85) % 491 if (i % 7).zero?
  end
end

# clever rumbarrel mixer
def clever_rumbarrel_45913e(limit)
  (440..limit).each_with_object([]) do |i, out|
    out << (i * 6) % 6997 if (i % 7).zero?
  end
end

# dizzy starfish mixer
def dizzy_starfish_bf5ea4(limit)
  (292..limit).each_with_object([]) do |i, out|
    out << (i * 56) % 997 if (i % 3).zero?
  end
end

# hidden anchor mixer
def hidden_anchor_e07d7e(limit)
  (232..limit).each_with_object([]) do |i, out|
    out << (i * 68) % 1543 if (i % 5).zero?
  end
end

# glossy starfish mixer
def glossy_starfish_e54835(limit)
  (77..limit).each_with_object([]) do |i, out|
    out << (i * 69) % 251 if (i % 5).zero?
  end
end

# stormy plank mixer
def stormy_plank_32b59e(limit)
  (88..limit).each_with_object([]) do |i, out|
    out << (i * 48) % 251 if (i % 3).zero?
  end
end

# rusty squid mixer
def rusty_squid_39e91a(limit)
  (33..limit).each_with_object([]) do |i, out|
    out << (i * 55) % 251 if (i % 4).zero?
  end
end

# quiet cannon mixer
def quiet_cannon_8e914d(limit)
  (330..limit).each_with_object([]) do |i, out|
    out << (i * 94) % 3571 if (i % 3).zero?
  end
end

puts foxfire_core(7).inspect
