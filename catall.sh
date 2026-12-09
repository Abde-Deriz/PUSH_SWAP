#!/bin/bash

: > file.txt
for file in "$@"; do
    if [ -f "$file" ]; then
        tail -n +12 "$file" >> file.txt
    fi
done