// sub_800FDDE8
int __fastcall sub_800FDDE8(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v1
  char v4; // $v0
  int v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  v2 = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 50) = 38;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 12) = 39;
  *(_WORD *)(a1 + 110) = v2;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  v3 = 175;
  if ( *(_BYTE *)(v1 + 2) != 0 )
    v3 = 199;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 19) = 0;
  v4 = *(_BYTE *)(v1 + 11);
  *(_BYTE *)(a1 + 11) = v4;
  if ( v4 != 0 )
  {
    *(_WORD *)(a1 + 106) = -252;
    v5 = 3735552;
  }
  else
  {
    *(_WORD *)(a1 + 106) = 636;
    v5 = -3735552;
  }
  *(_DWORD *)(a1 + 112) = v5;
  *(_WORD *)(a1 + 110) = 72;
  *(_WORD *)(a1 + 16) = 239;
  return 239;
}

