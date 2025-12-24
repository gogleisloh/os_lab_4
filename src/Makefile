all: lib1.so lib2.so static_linking dynamic_linking

lib1.so: lib1.c lib.h
	gcc -fPIC -shared -o lib1.so lib1.c -lm

lib2.so: lib2.c lib.h
	gcc -fPIC -shared -o lib2.so lib2.c -lm

static_linking: static_linking.c lib.h lib1.so
	gcc -o static_linking static_linking.c -L. -l1 -lm

dynamic_linking: dynamic_linking.c
	gcc -o dynamic_linking dynamic_linking.c -ldl

clean:
	rm -f *.so static_linking dynamic_linking

run1: static_linking
	LD_LIBRARY_PATH=. ./static_linking

run2: dynamic_linking
	./dynamic_linking
