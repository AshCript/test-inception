#!/bin/bash

find . -path ./lib -prune -o \( -name "*.h" -o -name "*.c" \) -print | xargs python3 -m c_formatter_42
