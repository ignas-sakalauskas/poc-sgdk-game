# Mega Drive Game

A Sega Mega Drive / Genesis game prototype built with
[SGDK](https://github.com/Stephane-D/SGDK).

## Project layout

- `inc/` — shared and state-specific headers
- `src/` — game entry point, state management, audio, and game states
- `res/` — graphics, music, sound effects, and the SGDK resource manifest
- `out/` — generated build files and ROM

The current prototype displays a logo and developer screen before entering a
placeholder game state.

## Requirements

- [Docker](https://docs.docker.com/engine/install/), to build the ROM
- [BlastEm](https://www.retrodev.com/blastem/) installed and on `PATH`, to run it

The build uses the SGDK Docker image
[`registry.gitlab.com/doragasu/docker-sgdk:v2.11`](https://gitlab.com/doragasu/docker-sgdk).
You don't need a separate native SGDK installation.

## Build and run

```sh
make          # Build out/rom.bin
make run      # Build and launch the ROM in BlastEm
make debug    # Build a debug ROM
make release  # Build an optimized ROM
make clean    # Remove generated build files
```

## Credits

Thanks to [Beatscribe](https://github.com/Beatscribe/homebrew_vgm) for the audio
files used in this project, and to [doragasu](https://gitlab.com/doragasu) for
the SGDK Docker build image.

## License

This project is licensed under the MIT License. See [LICENSE](LICENSE) for
details.
