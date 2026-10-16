// sub_800E737C
int __fastcall sub_800E737C(int a1)
{
  int v1; // $a1
  char v2; // $v1
  char v3; // $v1
  __int16 v4; // $v1
  char v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = -125;
  v2 = *(_BYTE *)(v1 + 310);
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
  v4 = 225;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v4 = 249;
  v5 = *(_BYTE *)(a1 + 5);
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v5 + 1;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50);
  *(_BYTE *)(a1 + 257) = *(_BYTE *)(v1 + 311);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return off_800EA568[*(unsigned __int8 *)(a1 + 3)]();
}

