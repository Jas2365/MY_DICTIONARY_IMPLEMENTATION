cxx = gcc

src = $(wildcard src/*.c)
inc = -Iinc

target = out/main.exe

all: build run

build:
	$(cxx) $(inc) $(src) -o $(target)

run:
	./$(target)
