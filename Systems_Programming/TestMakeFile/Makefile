

#target to be produced: required files
#	commands to run

all: final

main.o: main.c
	@echo "Compiling main file"
	gcc -c main.c
print.o: print.c
	@echo "Compiling print file"
	gcc -c print.c
function.o: function.c
	@echo "Compiling functions file"
	gcc -c function.c

final: main.o print.o functions.o
	@echo "Linking all files and creating the ./final executable"
	gcc main.o print.o functions.o -o final

clean:
	@echo "cleaning all"
	rm main.o print.o functions.o final