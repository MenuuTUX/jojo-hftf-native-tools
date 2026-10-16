// sub_800E2890
int __fastcall sub_800E2890(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  char v3; // $v1
  int v4; // $v1
  __int16 v5; // $v0
  __int16 v6; // $v0
  __int16 v7; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  v2 = 226;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 250;
  *(_WORD *)(a1 + 30) = v2;
  v3 = *(_BYTE *)(a1 + 4);
  *(_WORD *)(a1 + 240) = 63;
  v4 = v3 & 0xF0;
  *(_WORD *)(a1 + 238) = 63;
  if ( v4 == 0 || v4 == 32 )
  {
    if ( *(_BYTE *)(v1 + 11) != 0 )
      v5 = *(_WORD *)(v1 + 106) + 54;
    else
      v5 = *(_WORD *)(v1 + 106) - 54;
    *(_WORD *)(a1 + 106) = v5;
    v6 = *(_WORD *)(v1 + 110) + 87;
LABEL_15:
    *(_WORD *)(a1 + 110) = v6;
    return sub_800268BC(a1, (int)off_800E79A4[0]);
  }
  if ( v4 == 16 || v4 == 64 )
  {
    if ( *(_BYTE *)(v1 + 11) != 0 )
      v7 = *(_WORD *)(v1 + 106) + 47;
    else
      v7 = *(_WORD *)(v1 + 106) - 47;
    *(_WORD *)(a1 + 106) = v7;
    v6 = *(_WORD *)(v1 + 110) + 40;
    goto LABEL_15;
  }
  return sub_800268BC(a1, (int)off_800E79A4[0]);
}

