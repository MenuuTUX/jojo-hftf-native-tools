// sub_800DF070
int __fastcall sub_800DF070(int a1)
{
  unsigned int v2; // $a1
  int (**v3)[22]; // $v1
  _DWORD *v4; // $a0
  int v5; // $v0
  int v6; // $v1
  char v7; // $a0

  v2 = 0;
  v3 = &off_800E2158;
  v4 = *(_DWORD **)(a1 + 300);
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1C );
  v6 = *(_DWORD *)(a1 + 304);
  *(_WORD *)(v6 + 28) = 32;
  *(_BYTE *)(v6 + 51) = 3;
  *(_DWORD *)(v6 + 12) = &loc_800E20AC;
  *(_DWORD *)(v6 + 16) = &dword_800E20C0;
  *(_BYTE *)(v6 + 36) = 0;
  *(_BYTE *)(v6 + 37) = 1;
  *(_BYTE *)(v6 + 38) = 1;
  *(_BYTE *)(v6 + 40) = 0;
  *(_BYTE *)(v6 + 41) = 0;
  *(_BYTE *)(v6 + 52) = 1;
  *(_BYTE *)(v6 + 53) = 1;
  *(_DWORD *)(v6 + 20) = &dword_800E20C4;
  LOBYTE(v6) = *(_BYTE *)(a1 + 310);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 176) = 0;
  v7 = *(_BYTE *)(a1 + 176);
  *(_DWORD *)(a1 + 188) = &loc_800E20A4;
  *(_BYTE *)(a1 + 186) = v7;
  *(_BYTE *)(a1 + 177) = v6;
  return sub_800E04B0(a1, 0, 0);
}

