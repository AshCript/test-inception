#!/bin/bash


# Run : bash <(sed '/^set -e/d' invalid_map_tester.sh) to avoid exiting on first error

MAPS=(
	./maps/invalid/color_invalid_rgb.cub
	./maps/invalid/color_missing_ceiling_rgb.cub
	./maps/invalid/color_missing.cub
	./maps/invalid/color_missing_floor_rgb.cub
	./maps/invalid/color_none.cub
	./maps/invalid/empty.cub
	./maps/invalid/file_letter_end.cub
	./maps/invalid/filetype_missing
	./maps/invalid/filetype_wrong.buc
	./maps/invalid/idk.cub
	./maps/invalid/invalid_chars.cub
	./maps/invalid/map_first.cub
	./maps/invalid/map_middle.cub
	./maps/invalid/map_missing.cub
	./maps/invalid/map_only.cub
	./maps/invalid/map_too_small.cub
	./maps/invalid/no_map.cub
	./maps/invalid/player_multiple.cub
	./maps/invalid/player_none.cub
	./maps/invalid/player_on_edge.cub
	./maps/invalid/textures_dir.cub
	./maps/invalid/textures_duplicates.cub
	./maps/invalid/textures_invalid.cub
	./maps/invalid/textures_missing.cub
	./maps/invalid/textures_none.cub
	./maps/invalid/textures_not_xpm.cub
	./maps/invalid/too_much_text.cub
	./maps/invalid/two_map.cub
	./maps/invalid/two_player.cub
	./maps/invalid/wall_hole_east.cub
	./maps/invalid/wall_hole_north.cub
	./maps/invalid/wall_hole_south.cub
	./maps/invalid/wall_hole_west.cub
	./maps/invalid/wall_none.cub
)

echo "--- Running with valgrind ---"
for map in "${MAPS[@]}"; do
    valgrind ./cub3d "$map"
done

echo "--- Running normally ---"
for map in "${MAPS[@]}"; do
    ./cub3d "$map"
done
