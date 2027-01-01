# CosmicOrange

CosmicOrange is a Pokémon FireRed ROM hack that takes the Orange Islands and rebuilds them around competitive Gen 3 battling. Wild Pokémon and Trainers start at the level of Smogon's ADV UU tier, and each Badge brings them closer to ADV OU. Beyond the islands are the Moon, Mars and the places of H.P. Lovecraft's fiction, along with an optional new type: **Cosmic**.

It starts from a port of [Pokémon Orange Islands](https://www.pokecommunity.com/threads/pokemon-orange-islands.402242/) by **Kalarie**, used with the author's permission. The direction is inspired by [Pokémon Plastic Ox](https://plasticox.com/).

> **CosmicOrange is a work in progress.** The Orange Islands port and the Cosmic type are in the game now. Most of the battle design below is still planned.

- [Status](#status)
- [Direction](#direction)
- [The Cosmic type](#the-cosmic-type)
- [Building](#building)
- [Credits](#credits)

## Status

| Feature | State |
| --- | --- |
| Orange Islands maps, scripts, Trainers, wild Pokémon and graphics | Ported |
| Gen 3 battle mechanics | In place |
| Cosmic type, with its on/off setting | In place |
| Moon | Tileset added, no maps yet |
| Effective level 100 | Planned |
| UU to OU progression | Planned |
| Roster of Gen 1–3, their later evolutions, and later Cosmic Pokémon | Planned |
| Mega Evolution | Planned, forms already in the ROM |
| Lovecraftian Fakemon and their locations | Planned |
| Neural network battle AI | Planned, still being explored |

## Direction

### From UU to OU

Opponents will be built from Smogon data for ADV (Gen 3), mainly usage stats and sample teams. At the start, both wild Pokémon and Trainers will be at a UU power level. Each Badge will move them a step closer to OU.

### Effective level 100

Every Pokémon will battle with the stats it would have at level 100, from the start of the game to the end. Pokémon will still gain levels, learn moves and earn EVs as usual. Levels will decide what a Pokémon knows, not how strong its stats are.

### Gen 3 rules

Mechanics follow Gen 3 standards. Among other things, a move's type decides whether it is physical or special, and weather from Abilities doesn't run out. The one big exception is **Mega Evolution**, which will be in the game.

### The Pokémon

Four groups of Pokémon will be obtainable:

- **Gens 1–3**
- **Gen 4–9 evolutions and pre-evolutions** of those Pokémon, such as Weavile, Togekiss and Munchlax
- **Cosmic Pokémon from Gens 4–9**, such as Cresselia, Lunala and Eternatus ([full list](#later-generations))
- **Fakemon** based on H.P. Lovecraft's bestiary

No other Pokémon from Gen 4 onward will be obtainable. The Fakemon will be found in two kinds of places:

- **In space:** the Moon, Mars, Mercury, Phobos and Deimos
- **In Lovecraft's fiction:** Innsmouth, Arkham, Antarctica, the Dreamlands and R'lyeh

### Battle AI

The likely plan is to train a neural network to play Gen 3 battles and put the model inside the ROM, so that it runs on the GBA itself. Plastic Ox has shown that this works: [its write-up](https://plasticox.com/ai/) describes a large model trained through self-play, then distilled into one of about 1 MB that fits in the cartridge.

## The Cosmic type

Cosmic is a new type for Pokémon and moves tied to space, the Moon and the stars. **It is off by default**, and everything then keeps its original type. You can turn it on or off at any point in the game with **Cosmic Type** in the Options menu.

The setting only changes types, never stats, Abilities or learnsets. Link battles always use the original types.

### Matchups

| | Cosmic moves against… | …moves against Cosmic Pokémon |
| --- | --- | --- |
| **Super effective (2×)** | Steel | Poison, Bug, Psychic, Dragon |
| **Not very effective (½×)** | Grass, Ice, Bug | Ghost, Steel |
| **No effect (0×)** | Dragon | none |

All other matchups are neutral, including Cosmic against Cosmic.

### Pokémon (Gens 1–3)

| Pokémon | Original type | With Cosmic on |
| --- | --- | --- |
| Cleffa | Normal | Cosmic |
| Clefairy | Normal | Cosmic |
| Clefable | Normal | Cosmic |
| Starmie | Water / Psychic | Water / Cosmic |
| Umbreon | Dark | Cosmic |
| Lunatone | Rock / Psychic | Rock / Cosmic |
| Solrock | Rock / Psychic | Rock / Cosmic |
| Baltoy | Ground / Psychic | Ground / Cosmic |
| Claydol | Ground / Psychic | Ground / Cosmic |
| Beldum | Steel / Psychic | Steel / Cosmic |
| Metang | Steel / Psychic | Steel / Cosmic |
| Metagross | Steel / Psychic | Steel / Cosmic |
| Jirachi | Steel / Psychic | Steel / Cosmic |
| Deoxys (all forms) | Psychic | Cosmic |

Staryu stays a pure Water type.

### Moves (Gens 1–3)

Cosmic is a **special** type. Under Gen 3 rules, that means some moves also switch from physical to special when the setting is on.

| Move | Original type | Category with Cosmic on |
| --- | --- | --- |
| Comet Punch | Normal | Special (was physical) |
| Swift | Normal | Special (was physical) |
| Meteor Mash | Steel | Special (was physical) |
| Doom Desire | Steel | No change in battle* |
| Psycho Boost | Psychic | Special (no change) |
| Cosmic Power | Psychic | Status |
| Moonlight | Normal | Status |
| Wish | Normal | Status |

\* In Gen 3, Doom Desire deals typeless damage, so the setting only changes the type it is listed with.

### Learnsets

Pokémon that learn Cosmic moves in later games learn them by level-up here too, whether the setting is on or off. Clefairy learns Moonblast at level 46, for example. Each move's level comes from the first of these that has it:

1. Ultra Sun and Ultra Moon
2. Let's Go, Pikachu! and Let's Go, Eevee!
3. The lowest level in any Gen 8 or 9 game

If that only gives level 1 or learning on evolution, the Pokémon also learns the move at the first later level found in the same order. Clefable, for example, has Moonblast at level 1 and again at 37.

Moves that are in none of these keep their Gen 3 level. All other moves keep their Gen 3 learnsets. Draco Meteor and Meteor Beam aren't learned by level-up in any of these games, so no Pokémon learns them that way here either.

### Later generations

The Gen 4–9 Pokémon and Mega Evolutions below will be available in the game, whether the setting is on or off. They and the moves are already in the ROM. Moonblast and Mega Clefable are normally Fairy type, which doesn't exist in Gen 3, so they are Normal type when the setting is off.

<details>
<summary>Pokémon from Gen 4 onward, and Mega Evolutions</summary>

| Pokémon | Original type | With Cosmic on |
| --- | --- | --- |
| Mega Clefable | Normal / Flying | Cosmic / Flying |
| Mega Starmie | Water / Psychic | Water / Cosmic |
| Mega Metagross | Steel / Psychic | Steel / Cosmic |
| Palkia (both forms) | Water / Dragon | Cosmic / Dragon |
| Cresselia | Psychic | Cosmic |
| Elgyem | Psychic | Cosmic |
| Beheeyem | Psychic | Cosmic |
| Hoopa Confined | Psychic / Ghost | Cosmic / Ghost |
| Hoopa Unbound | Psychic / Dark | Cosmic / Dark |
| Minior (all forms) | Rock / Flying | Rock / Cosmic |
| Cosmog | Psychic | Cosmic |
| Cosmoem | Psychic | Cosmic |
| Solgaleo | Psychic / Steel | Cosmic / Steel |
| Lunala | Psychic / Ghost | Cosmic / Ghost |
| Necrozma | Psychic | Cosmic |
| Dusk Mane Necrozma | Psychic / Steel | Cosmic / Steel |
| Dawn Wings Necrozma | Psychic / Ghost | Cosmic / Ghost |
| Ultra Necrozma | Psychic / Dragon | Cosmic / Dragon |
| Eternatus (both forms) | Poison / Dragon | Cosmic / Dragon |
| Bloodmoon Ursaluna | Ground / Normal | Normal / Cosmic |

</details>

<details>
<summary>Moves from Gen 4 onward</summary>

| Move | Original type |
| --- | --- |
| Draco Meteor | Dragon |
| Spacial Rend | Dragon |
| Lunar Dance | Psychic |
| Moonblast | Normal |
| Hyperspace Hole | Psychic |
| Hyperspace Fury | Dark |
| Sunsteel Strike | Steel |
| Moongeist Beam | Ghost |
| Meteor Beam | Rock |
| Lunar Blessing | Psychic |
| Blood Moon | Normal |

</details>

## Building

CosmicOrange uses the **FireRed** target of pokeemerald-expansion. Set up your system with [INSTALL.md](INSTALL.md), then run:

```sh
make firered -j4
```

This creates `pokefirered.gba`. On Windows, build in WSL2.

## Credits

- **Kalarie**: [Pokémon Orange Islands](https://www.pokecommunity.com/threads/pokemon-orange-islands.402242/), the baseline of this hack, used with permission
- **Costa**: [Pokémon Plastic Ox](https://plasticox.com/), the inspiration for the progression and battle AI
- **RHH (Rom Hacking Hideout)** and [all contributors](CREDITS.md): [pokeemerald-expansion](https://github.com/rh-hideout/pokeemerald-expansion/) 1.19.0, the engine ([features](FEATURES.md), [documentation](https://rh-hideout.github.io/pokeemerald-expansion/), [Discord](https://discord.gg/6CzjAG6GZk))
- **pret**: the [pokeemerald](https://github.com/pret/pokeemerald) and [pokefirered](https://github.com/pret/pokefirered) decompilations
- **Smogon**: the ADV tiers, usage stats and sample teams

CosmicOrange is a fan project. It is not affiliated with Nintendo, Game Freak, Creatures or The Pokémon Company.
