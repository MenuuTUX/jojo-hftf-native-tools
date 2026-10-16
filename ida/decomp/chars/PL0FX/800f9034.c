// sub_800F9034
int __fastcall sub_800F9034(int a1)
{
  int v2; // $s1
  char v3; // $v1
  char v4; // $v1
  char v5; // $v1
  __int16 v6; // $v1
  int v7; // $v0
  __int16 v8; // $v0
  __int16 v9; // $v0
  __int16 v10; // $v0
  __int16 v11; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  sub_800BC2FC(a1);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 0;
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
  v6 = 168;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v6 = 192;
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
  LOBYTE(v7) = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 11) = v7;
  if ( (_BYTE)v7 != 0 )
  {
    v8 = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 114) = 86;
    v9 = v8 + 86;
  }
  else
  {
    v10 = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 114) = -86;
    v9 = v10 - 86;
  }
  *(_WORD *)(a1 + 106) = v9;
  v11 = *(_WORD *)(v2 + 110);
  *(_WORD *)(a1 + 118) = -20;
  *(_WORD *)(a1 + 110) = v11 - 20;
  sub_800268BC(a1, off_800FE4F0);
  *(_BYTE *)(v2 + 312) = *(_BYTE *)(a1 + 312);
  sub_800BB2A4(a1, 5);
  sub_800BB30C(v2);
  sub_80024104(v2, 290);
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

