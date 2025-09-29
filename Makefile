signals1: signal1.c
	gcc -std=c99 signal1.c -o signal1

signals2: signal2.c
	gcc -std=c99 signal2.c -o signal2

timer: timer.c
	gcc -std=c99 timer.c -o timer

# Optional: build all at once
all: signals1 signals2 timer

# Clean up generated executables
clean:
	rm -f signal1 signal2 timer
