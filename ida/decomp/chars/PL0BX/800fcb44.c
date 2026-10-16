// sub_800FCB44
int __fastcall sub_800FCB44(int a1)
{
  int v2; // $v1
  __int16 v3; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 3;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v3 = 8;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v3 = 32;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 176) = -122;
  *(_BYTE *)(a1 + 184) = *(_BYTE *)(v2 + 184);
  sub_800268BC(a1, (int)off_80103F74);
  return sub_800258F0(a1, 1u);
}

