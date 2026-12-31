SGDK_IMAGE ?= registry.gitlab.com/doragasu/docker-sgdk:v2.11
DOCKER ?= docker
SGDK_BUILD = $(DOCKER) run --rm -v "$(PWD)":/m68k -w /m68k -t $(SGDK_IMAGE)
EMULATOR ?= blastem

.PHONY: all clean debug release run

all:
	$(SGDK_BUILD)

debug:
	$(SGDK_BUILD) debug

release:
	$(SGDK_BUILD) release

run: all
	$(EMULATOR) out/rom.bin

clean:
	$(SGDK_BUILD) clean
