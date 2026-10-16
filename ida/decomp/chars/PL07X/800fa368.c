// sub_800FA368
int __fastcall sub_800FA368(int a1)
{
  int v1; // $a1
  char v2; // $v1
  __int16 v3; // $v0
  __int16 v4; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_BYTE *)(v1 + 50);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 238) = 31;
  *(_WORD *)(a1 + 240) = 31;
  *(_BYTE *)(a1 + 50) = v2 + 1;
  v3 = 32;
  if ( *(_BYTE *)(v1 + 310) == 0 )
    v3 = 8;
  *(_WORD *)(a1 + 30) = v3;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v4 = *(_WORD *)(v1 + 106) - 32;
  else
    v4 = *(_WORD *)(v1 + 106) + 32;
  *(_WORD *)(a1 + 106) = v4;
  *(_WORD *)(a1 + 12) = 12;
  return sub_800268BC(a1, off_800FE380);
}

