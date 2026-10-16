// sub_800F9CA0
int __fastcall sub_800F9CA0(int a1)
{
  int v1; // $v1
  char v2; // $a1
  char v3; // $a1
  __int16 v4; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v1 + 186);
  v2 = *(_BYTE *)(v1 + 177);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 177) = v2;
  v3 = *(_BYTE *)(v1 + 19);
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 19) = v3;
  v4 = *(_WORD *)(v1 + 132);
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 257) = *(_BYTE *)(v1 + 311);
  LOBYTE(v4) = *(_BYTE *)(a1 + 5);
  LOBYTE(v1) = *(_BYTE *)(v1 + 11);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 11) = v1;
  *(_BYTE *)(a1 + 5) = v4 + 1;
  return off_800FB264[*(unsigned __int8 *)(a1 + 3)]();
}

