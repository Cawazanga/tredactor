#!/bin/bash

if [[ "$1" == "pkgc" ]]; then
    echo "Compilation using pkg-config"
    gcc gui.c window.c write.c read.c command.c -o main $(pkg-config raylib --cflags --libs) -Wall -Wextra
elif [[ "$1" == "classic" ]]; then
    echo "Compilation using -l* flags"
    gcc gui.c window.c write.c read.c command.c -o main -lraylib -lGL -lm -lpthread -ldl -lrt -lX11 -Wall -Wextra
else
    echo "Unknown command"
fi

