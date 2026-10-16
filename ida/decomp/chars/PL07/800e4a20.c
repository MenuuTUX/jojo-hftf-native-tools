// sub_800E4A20
int __fastcall sub_800E4A20(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v1
  int v4; // $v0
  __int16 v5; // $v0
  __int16 v6; // $v0
  __int16 v7; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 29) = -1;
  v2 = *(char *)(v1 + 310);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 238) = 127;
  *(_WORD *)(a1 + 240) = 127;
  *(_WORD *)(a1 + 30) = 24 * v2 + 216;
  v3 = *(_WORD *)(v1 + 110);
  *(_WORD *)(a1 + 12) = 8;
  v4 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) = v3 + 165;
  if ( v4 != 0 )
  {
    *(_BYTE *)(a1 + 11) = 0;
    v5 = *(_WORD *)(v1 + 106);
    *(_WORD *)(a1 + 114) = -54;
    v6 = v5 - 54;
  }
  else
  {
    *(_BYTE *)(a1 + 11) = 1;
    v7 = *(_WORD *)(v1 + 106);
    *(_WORD *)(a1 + 114) = 54;
    v6 = v7 + 54;
  }
  *(_WORD *)(a1 + 106) = v6;
  return sub_800268BC(a1, (int)off_800E5C48);
}

