# Notice

*JoJo's Bizarre Adventure* and its characters, art, music and code belong to their rights holders (Capcom; the characters are based on the manga by Hirohiko Araki). This project is not affiliated with or endorsed by Capcom.

## Game files in this repository

`extracted/`, `extracted_xa/` and `JoJoPS1/disc/` hold files extracted from the game disc: the executable, overlays, character and stage data, sprites, palettes, and audio. The repository owner states that they have Capcom's permission to include these files. Do not redistribute them outside this repository unless you have your own permission.

`JoJoPS1/generated/`, `game/` and `ida/decomp/` hold C and pseudocode derived from the game's code (recompilation, Hex-Rays output, and native translations of it).

The disc image itself is not in this repository. You supply your own.

## Third-party code

- **psxrecomp** (`JoJoPS1/psxrecomp`, a git submodule) is copyright Matthew Stanley and the RetroPortingToolKit contributors, under the PolyForm Noncommercial License 1.0.0. `patches/psxrecomp-local.patch` modifies it and is distributed under the same license.
- **OpenBIOS** ships with psxrecomp under the MIT license.
- The IDA scripts in `ida/` use IDA Pro and Hex-Rays, which are not included.

## License

No license has been chosen for the original code in this repository yet. Until one is, all rights are reserved by the author.
