# Mega Drive Game

A Sega Mega Drive project POC built with [SGDK](https://github.com/Stephane-D/SGDK).

## Prerequisites

Docker
Blastem

## Build

Builds run in the SGDK Docker image `registry.gitlab.com/doragasu/docker-sgdk:v2.11`. 

## Makefile


Use `make debug` for a debug build, `make release` for an optimized build, or `make clean` to remove generated files. SGDK writes the ROM and intermediate files under `out/`.

Use `make run` to build and launch the ROM.


## Thanks

Thank you to [Beatscribe](https://github.com/Beatscribe/homebrew_vgm) for the audio files used in this project.

https://gitlab.com/doragasu for the SGDK Docker build image.