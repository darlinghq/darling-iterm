/*
 * Copyright (C) 2026 Lubos Dolezel
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 */

/* The DEC Special Graphics character set of the VT100 (line drawing, selected with ESC ( 0): the characters 0x5f to
   0x7e stand for the graphics of the VT100 User Guide's table of special graphics characters, given here as the Unicode
   characters for them; every other character is unchanged. 0x5f is a blank. */
static const unichar dec_special_graphics[0x7f - 0x5f] = {
	0x00a0, /* 0x5f blank */
	0x25c6, /* 0x60 diamond */
	0x2592, /* 0x61 checkerboard */
	0x2409, /* 0x62 HT */
	0x240c, /* 0x63 FF */
	0x240d, /* 0x64 CR */
	0x240a, /* 0x65 LF */
	0x00b0, /* 0x66 degree */
	0x00b1, /* 0x67 plus or minus */
	0x2424, /* 0x68 NL */
	0x240b, /* 0x69 VT */
	0x2518, /* 0x6a lower right corner */
	0x2510, /* 0x6b upper right corner */
	0x250c, /* 0x6c upper left corner */
	0x2514, /* 0x6d lower left corner */
	0x253c, /* 0x6e crossing lines */
	0x23ba, /* 0x6f horizontal line, scan 1 */
	0x23bb, /* 0x70 horizontal line, scan 3 */
	0x2500, /* 0x71 horizontal line, scan 5 */
	0x23bc, /* 0x72 horizontal line, scan 7 */
	0x23bd, /* 0x73 horizontal line, scan 9 */
	0x251c, /* 0x74 left T */
	0x2524, /* 0x75 right T */
	0x2534, /* 0x76 bottom T */
	0x252c, /* 0x77 top T */
	0x2502, /* 0x78 vertical bar */
	0x2264, /* 0x79 less than or equal */
	0x2265, /* 0x7a greater than or equal */
	0x03c0, /* 0x7b pi */
	0x2260, /* 0x7c not equal */
	0x00a3, /* 0x7d pound sign */
	0x00b7, /* 0x7e centered dot */
};

static inline unichar dec_special_graphic(unichar c)
{
	return (c >= 0x5f && c < 0x7f) ? dec_special_graphics[c - 0x5f] : c;
}
