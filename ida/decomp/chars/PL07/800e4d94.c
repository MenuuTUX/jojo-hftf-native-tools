// sub_800E4D94
int __fastcall sub_800E4D94(int a1)
{
  int v2; // $a0
  char v3; // $v0
  char v4; // $v1
  __int16 v5; // $v0
  __int16 v6; // $v0
  char v7; // $v1
  __int16 v8; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 217;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 55;
  v3 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 11) = v3;
  if ( v3 != 0 )
  {
    v4 = 88;
    if ( *(_BYTE *)(a1 + 4) != 0 )
      v4 = -40;
    v5 = *(_WORD *)(a1 + 106);
    *(_BYTE *)(a1 + 248) = v4;
    v6 = v5 + 101;
  }
  else
  {
    v7 = -88;
    if ( *(_BYTE *)(a1 + 4) != 0 )
      v7 = 40;
    v8 = *(_WORD *)(a1 + 106);
    *(_BYTE *)(a1 + 248) = v7;
    v6 = v8 - 101;
  }
  *(_WORD *)(a1 + 106) = v6;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  return sub_800268BC(a1, (int)off_800E5C30);
}

