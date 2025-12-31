all: ./build/ ./main.out

./build/:
	mkdir ./build/

./build/main.o: ./main.c
	gcc -c ./main.c -o ./build/main.o

./main.out: ./build/main.o
	gcc ./build/main.o -o ./main.out -lm

clean:
	rm -r ./build && rm ./main.out