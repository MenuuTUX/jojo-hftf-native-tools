// sub_800E77A4
int __fastcall sub_800E77A4(int a1)
{
  int v1; // $a1
  int v2; // $v1
  char v3; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  if ( v2 != 0 )
  {
    *(_BYTE *)(a1 + 184) = 0x80;
    v3 = *(_BYTE *)(v1 + 50) - 1;
  }
  else
  {
    v3 = *(_BYTE *)(v1 + 50) + 1;
  }
  *(_BYTE *)(a1 + 50) = v3;
  result = 3;
  if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) == 0x100
    && (result = 3, *(_BYTE *)(v1 + 506) == 8)
    && (result = 3, *(_BYTE *)(v1 + 518) == 0)
    && (result = 3, *(_BYTE *)(v1 + 7) == 2) )
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
      return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 5) = 3;
  }
  return result;
}

