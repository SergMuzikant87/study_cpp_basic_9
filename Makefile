CC := g++
FLAGS := -Wall -O2 -std=c++11 -g

build:

	$(CC) $(FLAGS) -c src/functions/array_functions.cpp -o array_functions.o
	$(CC) $(FLAGS) -c src/functions/other_functions.cpp -o other_functions.o
	$(CC) $(FLAGS) -c src/programm_1_main.cpp -o programm_1_main.o
	$(CC) $(FLAGS) -c src/programm_2_main.cpp -o programm_2_main.o
	$(CC) $(FLAGS) -c src/programm_3_main.cpp -o programm_3_main.o

	$(CC) $(FLAGS)  programm_1_main.o array_functions.o other_functions.o -o programm_1
	$(CC) $(FLAGS)  programm_2_main.o other_functions.o -o programm_2
	$(CC) $(FLAGS)  programm_3_main.o array_functions.o other_functions.o -o programm_3
