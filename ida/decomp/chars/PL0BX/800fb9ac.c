// sub_800FB9AC
int __fastcall sub_800FB9AC(int a1)
{
  int v2; // $s1
  char v3; // $v1
  char v4; // $v1
  char v5; // $v1
  __int16 v6; // $v1
  int v7; // $v0
  char v8; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  sub_800BC2FC(a1);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = -122;
  v3 = *(_BYTE *)(v2 + 310);
  *(_BYTE *)(a1 + 184) = -96;
  *(_BYTE *)(a1 + 177) = v3;
  v4 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 11) = v4;
  v5 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 50) = v5;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v6 = 8;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v6 = 32;
  *(_WORD *)(a1 + 30) = v6;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  v7 = *(_DWORD *)(v2 + 300);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 325) = 0;
  *(_BYTE *)(a1 + 347) = 0;
  *(_DWORD *)(a1 + 300) = v7;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  LOWORD(v7) = *(_WORD *)(v2 + 110);
  *(_WORD *)(a1 + 114) = 0;
  *(_WORD *)(a1 + 118) = 0;
  *(_WORD *)(a1 + 110) = v7;
  sub_800268BC(a1, off_800FE5B8);
  if ( *(_BYTE *)(a1 + 3) != 0 )
    v8 = 26;
  else
    v8 = *((_BYTE *)&dword_800FE04C + *(unsigned __int8 *)(a1 + 4));
  sub_800BB2A4(a1, v8);
  *(_BYTE *)(v2 + 312) = *(_BYTE *)(a1 + 312);
  sub_800BB30C(v2);
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

