OUTPUT=qsim
INCLUDE=include

all:
	gcc *.c -o ${OUTPUT} -I${INCLUDE}

clean:
	rm -rf *.o ${OUTPUT}
