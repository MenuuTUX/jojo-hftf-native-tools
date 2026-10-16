// sub_800E7888
int __fastcall sub_800E7888(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  sub_80026A04(a1);
  result = 3;
  if ( *(_BYTE *)(v2 + 506) != 9 || (result = 3, (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100) )
    *(_BYTE *)(a1 + 5) = 3;
  return result;
}

