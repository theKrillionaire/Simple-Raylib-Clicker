build/prog: main.c
	mkdir -p build
	gcc main.c -I$$HOME/.local/include -L$$HOME/.local/lib -lraylib -o build/prog
