// sub_800C96FC
int __fastcall sub_800C96FC(int a1)
{
  int v1; // $a1
  char v2; // $v0
  __int16 v3; // $v1
  __int16 v4; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v1 + 176);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v1 + 177);
  *(_BYTE *)(a1 + 18) = *(_BYTE *)(v1 + 18);
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v1 + 19);
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v1 + 29);
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_WORD *)(v1 + 30);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  v4 = *(_WORD *)(v1 + 110);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_WORD *)(a1 + 110) = v4;
  if ( *(_BYTE *)(v1 + 27) == 1 && (unsigned int)*(unsigned __int8 *)(v1 + 311) - 2 < 2 )
  {
    *(_WORD *)(a1 + 238) = *(_WORD *)(v1 + 238);
    *(_WORD *)(a1 + 240) = *(_WORD *)(v1 + 240);
  }
  *(_WORD *)(a1 + 16) = *(_WORD *)(v1 + 16);
  return sub_800258F0(a1, 1u);
}

