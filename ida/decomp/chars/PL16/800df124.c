// sub_800DF124
char *__fastcall sub_800DF124(int a1)
{
  unsigned int v2; // $a1
  int (**v3)[19]; // $a0
  _DWORD *v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int v7; // $v0

  v2 = 0;
  v3 = &off_800E66B8;
  v4 = *(_DWORD **)(a1 + 300);
  *(_DWORD *)(a1 + 188) = &loc_800E6684;
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1D );
  v6 = *(_DWORD *)(a1 + 304);
  *(_WORD *)(v6 + 28) = -24;
  *(_BYTE *)(v6 + 37) = 2;
  *(_BYTE *)(v6 + 38) = 2;
  *(_BYTE *)(v6 + 51) = 3;
  *(_BYTE *)(v6 + 53) = 1;
  *(_DWORD *)(v6 + 12) = &loc_800E668C;
  *(_BYTE *)(v6 + 36) = 0;
  *(_BYTE *)(v6 + 52) = 0;
  *(_DWORD *)v6 = 0;
  *(_DWORD *)(v6 + 4) = 0;
  *(_DWORD *)(v6 + 8) = 0;
  *(_DWORD *)(v6 + 16) = &loc_800E6694;
  *(_DWORD *)(v6 + 20) = &loc_800E6694;
  LOBYTE(v6) = *(_BYTE *)(a1 + 310);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 176) = 0;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 177) = v6;
  v7 = sub_80025548(v6 + 4, 2, 9);
  if ( v7 != 0 )
    *(_DWORD *)(v7 + 128) = a1;
  byte_800E9C78[*(char *)(a1 + 310)] = 0;
  *(_BYTE *)(a1 + 397) = 0;
  *(_BYTE *)(a1 + 402) = 0;
  *(_BYTE *)(a1 + 404) = 0;
  return byte_800E9C78;
}

