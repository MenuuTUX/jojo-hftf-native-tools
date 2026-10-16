// sub_800E7A34
int __fastcall sub_800E7A34(int a1)
{
  int v2; // $a0
  int result; // $v0
  int v4; // $v0
  bool v5; // dc
  int v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(char *)(a1 + 77) == -1 )
    *(_BYTE *)(a1 + 5) = 3;
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    v4 = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = v4;
      v5 = v4 << 16 != 0;
      result = 1;
      if ( v5 )
        return result;
      *(_BYTE *)(a1 + 1) = 1;
      v6 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 3);
      if ( v6 != 0 )
      {
        *(_DWORD *)(v6 + 128) = a1;
        *(_BYTE *)(v6 + 4) = *(_BYTE *)(a1 + 4);
      }
    }
    return sub_80026A04(a1);
  }
  return result;
}

