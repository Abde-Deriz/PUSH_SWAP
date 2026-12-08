#!/bin/bash

for file in "$@"; do
    find . -type f -name "$file" -exec tail -n +12 {} \;
done > file.txt