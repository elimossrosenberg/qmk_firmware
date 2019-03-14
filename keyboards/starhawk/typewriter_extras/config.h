/*
Copyright 2018 Cole Markham

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#ifndef CONFIG_H
#define CONFIG_H

#include "config_common.h"

/* USB Device descriptor parameter */
#define VENDOR_ID       0x7442
#define PRODUCT_ID      0x8132
#define DEVICE_VER      0x0001
#define MANUFACTURER    Starhawk
#define PRODUCT         Typewriter Extras Companion Keyboard
#define DESCRIPTION	Add-On Functions for Homemade Composite Typewriter-Style Keyboard

/* key matrix size */
#define MATRIX_ROWS 1
#define MATRIX_COLS 2

/* key matrix pins */
#define MATRIX_ROW_PINS { D1 }
#define MATRIX_COL_PINS { D0, D4 }
#define NUMBER_OF_ENCODERS 2
#define ENCODERS_PAD_A { B4, B5 }
#define ENCODERS_PAD_B { B6, B2 }
#define ENCODER_RESULUTION 20
#define UNUSED_PINS

/* look ma no diodes! */
#define MATRIX_HAS_GHOST

/* Set 0 if debouncing isn't needed */
#define DEBOUNCING_DELAY 50

/* key combination for command */
#define IS_COMMAND() ( \
    false \
)

#endif
