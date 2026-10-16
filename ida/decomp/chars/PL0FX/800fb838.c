// sub_800FB838
int __fastcall sub_800FB838(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v1
  char v4; // $v1
  char v5; // $v0
  int v6; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  v2 = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 50) = 45;
  *(_WORD *)(a1 + 12) = 39;
  *(_BYTE *)(a1 + 29) = 1;
  *(_WORD *)(a1 + 110) = v2;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  v3 = 175;
  if ( *(_BYTE *)(v1 + 2) != 0 )
    v3 = 199;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 176) = -125;
  v4 = *(_BYTE *)(v1 + 310);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 19) = 0;
  *(_BYTE *)(a1 + 177) = v4;
  v5 = *(_BYTE *)(v1 + 11);
  *(_BYTE *)(a1 + 11) = v5;
  if ( v5 != 0 )
  {
    *(_WORD *)(a1 + 106) = -252;
    v6 = 3735552;
  }
  else
  {
    *(_WORD *)(a1 + 106) = 636;
    v6 = -3735552;
  }
  *(_DWORD *)(a1 + 112) = v6;
  *(_WORD *)(a1 + 110) = 72;
  *(_WORD *)(a1 + 16) = 355;
  return sub_800258F0(a1, 1u);
}

