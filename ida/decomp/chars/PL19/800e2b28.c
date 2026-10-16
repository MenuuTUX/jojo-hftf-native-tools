// sub_800E2B28
int __fastcall sub_800E2B28(int a1)
{
  int v1; // $a1
  char v2; // $v1
  __int16 v3; // $v0
  char v4; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v1 + 310);
  *(_BYTE *)(a1 + 257) = *(_BYTE *)(v1 + 311);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v1 + 177);
  v2 = *(_BYTE *)(v1 + 176);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 50) = 13;
  *(_BYTE *)(a1 + 176) = v2;
  v3 = 192;
  if ( *(_BYTE *)(v1 + 310) == 0 )
    v3 = 168;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 29) = -1;
  v4 = *(_BYTE *)(v1 + 19);
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 19) = v4;
  return 63;
}

