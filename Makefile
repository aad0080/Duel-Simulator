a.out: duel.cpp tests.cpp duel.h
	g++ duel.cpp tests.cpp

clear:
	rm -f a.out *.o *.gch