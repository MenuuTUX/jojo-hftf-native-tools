// sub_800E50C8
int __fastcall sub_800E50C8(int a1)
{
  int v2; // $s0
  __int16 v3; // $v1
  __int16 v4; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  sub_80026A04(a1);
  v3 = *(_WORD *)(a1 + 114);
  v4 = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 106) = v4;
  *(_WORD *)(a1 + 106) = v4 + v3;
  result = 3;
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100
    || (result = 3, *(_BYTE *)(v2 + 78) != 8)
    || (result = 3, byte_80066CA2 != 0) )
  {
    *(_BYTE *)(a1 + 5) = 3;
    *(_BYTE *)(a1 + 1) = 0;
  }
  return result;
}

