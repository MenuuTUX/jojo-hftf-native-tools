// sub_800FB608
int __fastcall sub_800FB608(int a1)
{
  int v1; // $a1
  char v2; // $v0
  __int16 v3; // $v1
  char v4; // $v1
  __int16 v5; // $v0
  __int16 v6; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  v2 = *(_BYTE *)(v1 + 50);
  *(_WORD *)(a1 + 12) = 240;
  *(_BYTE *)(a1 + 50) = v2 - 1;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v1 + 29);
  v3 = 178;
  if ( *(_BYTE *)(v1 + 2) != 0 )
    v3 = 202;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 176) = -125;
  v4 = *(_BYTE *)(v1 + 310);
  *(_WORD *)(a1 + 240) = 72;
  *(_WORD *)(a1 + 238) = 72;
  *(_BYTE *)(a1 + 177) = v4;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v5 = *(_WORD *)(v1 + 106) + 114;
  else
    v5 = *(_WORD *)(v1 + 106) - 114;
  *(_WORD *)(a1 + 106) = v5;
  v6 = *(_WORD *)(v1 + 110);
  *(_WORD *)(a1 + 16) = 322;
  *(_WORD *)(a1 + 110) = v6 + 75;
  return sub_800258F0(a1, 1u);
}

