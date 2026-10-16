// sub_800DFF80
int __fastcall sub_800DFF80(int a1)
{
  int v2; // $v0
  int v3; // $v1
  char v4; // $a2

  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    *(_DWORD *)(a1 + 112) = 0x10000;
    *(_DWORD *)(a1 + 120) = 0x4000;
    v2 = 327680;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = 0x10000;
    *(_DWORD *)(a1 + 120) = -16384;
    v2 = -327680;
  }
  *(_DWORD *)(a1 + 116) = v2;
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 4) = 45;
  v4 = *(_BYTE *)(a1 + 11);
  LOBYTE(v3) = *((_BYTE *)&loc_800DF01C + v3);
  *(_WORD *)(a1 + 14) = 12;
  *(_BYTE *)(a1 + 8) = v4;
  *(_WORD *)(a1 + 12) = (char)v3;
  sub_800BB2A4(a1, 11);
  sub_800268BC(a1, off_800E739C);
  return sub_800258F0(a1, 2u);
}

