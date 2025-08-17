CC = arm-none-eabi-gcc
OBJCOPY = arm-none-eabi-objcopy

CFLAGS = -mcpu=cortex-m4 -mthumb -Wall -Wextra -O0 -g -ffreestanding -nostdlib
LDFLAGS = -Tsrc/linker.ld -nostartfiles -Wl,--gc-sections -specs=nosys.specs

SRCS = $(wildcard src/*.c)
OBJS = $(SRCS:.c=.o)
OUT = main.elf

all: $(OUT) hex bin

$(OUT): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LDFLAGS) -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

hex: $(OUT)
	$(OBJCOPY) -O ihex $(OUT) main.hex

bin: $(OUT)
	$(OBJCOPY) -O binary $(OUT) main.bin

clean:
	rm -f $(OUT) main.hex main.bin $(OBJS)

flash: hex
	nrfjprog --program main.hex --sectorerase --verify --reset

