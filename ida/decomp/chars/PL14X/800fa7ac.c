// sub_800FA7AC
int __fastcall sub_800FA7AC(int a1)
{
  int result; // $v0
  int v3; // $v0
  __int16 v4; // $v0
  bool v5; // dc
  BOOL v6; // $v0
  __int16 v7; // $v1

  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 128) + 4) & 0xFFFF00) == 0x100 )
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 != 0 )
      return result;
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v3 = *(unsigned __int8 *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 14;
        result = v3 + 1;
        *(_BYTE *)(a1 + 6) = result;
      }
      return result;
    }
    v4 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v4;
    v5 = v4 == -1;
    v6 = v4 < 8;
    if ( !v5 )
    {
      v5 = !v6;
      result = 131;
      if ( !v5 )
      {
        *(_BYTE *)(a1 + 176) = -125;
        *(_BYTE *)(a1 + 184) = 0x80;
        result = *(unsigned __int16 *)(a1 + 238) - 4;
        v7 = *(_WORD *)(a1 + 240) - 4;
        *(_WORD *)(a1 + 238) = result;
        *(_WORD *)(a1 + 240) = v7;
      }
      return result;
    }
  }
  ++*(_BYTE *)(a1 + 5);
  return sub_80025A50(a1, 2u);
}

