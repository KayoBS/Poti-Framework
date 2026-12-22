TARGET=game.out
CC=g++
LD=g++
DEBUG=-s
OBJS=main.cpp game.cpp source/behavior/behavior.cpp source/window/window.cpp source/layoutObject/animation/animation.cpp source/layoutObject/background/background.cpp source/layoutObject/layoutObject.cpp
WARN=-Wall
#CVER=-std=c99
RAY=-lraylib
IM=-lm
PTHREAD=-lpthread
LDL=-ldl
CCFLAGS=$(DEBUG) $(WARN) $(CVER) $(RAY) $(IM) $(PTHREAD) $(LDL)
Game:$(OBJS)
	$(LD) $(OBJS) -o $(TARGET) $(CCFLAGS)
