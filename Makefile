.PHONY: all clean install uninstall

#clear:
#	rm -rf *.o *.a *_test

#check_fmt:
#	clang-format -style=LLVM -i `find -regex ".+\.[ch]"` --dry-run --Werror

#fmt:
#	clang-format -style=LLVM -i `find -regex ".+\.[ch]"`

# --- add

#add.o: add.h add.c
#	gcc -g -c add.c -o add.o

#add.a: add.o
#	ar crs add.a add.o

#add_test.o: add_test.c
#	gcc -g -c add_test.c -o add_test.o

#add_test: add_test.o add.a
#	gcc -g -static -o add_test add_test.o add.a

# ---

# --- Quadr



all: quadr_test

quadr_test.o: quadr_test.c
	gcc -g -c quadr_test.c -o quadr_test.o -lm 

quadr.o: quadr.c
	gcc -g -c quadr.c -o quadr.o -lm

quadr_test: quadr_test.o quadr.o
	gcc -g -o quadr_test quadr_test.o quadr.o -lm -lgmp

# ---

test: quadr_test
	./quadr_test

clean: 
	rm -rf *.o *.a quadr_test