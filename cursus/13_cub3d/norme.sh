#!/bin/bash

if [ ! -d ".venv" ]; then
  if ! command -v python3 &> /dev/null
  then
    exit 1
  fi
  python3 -m venv .venv
	source .venv/bin/activate
  pip install -r requirements.txt
fi

norminette_output=$(norminette lib/libft lib/get_next_line includes/ src/)

echo "$norminette_output"

if echo "$norminette_output" | grep -q "Error!"; then
  exit 1
else
  exit 0
fi
