// sub_800FDF4C
int __fastcall sub_800FDF4C(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_WORD *)(a1 + 118);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 11) = 0;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + v3;
  LOBYTE(v3) = *(_BYTE *)(v2 + 50);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 50) = v3;
  *(_BYTE *)(a1 + 9) = *(_BYTE *)(v2 + 6);
  v4 = 168;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v4 = 192;
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 176) = 0;
  return sub_800268BC(a1, off_801004B4);
}

