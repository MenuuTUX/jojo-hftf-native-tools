// sub_800E80BC
int __fastcall sub_800E80BC(int a1)
{
  int v2; // $a0
  int v3; // $v0
  int v4; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    *(_WORD *)(a1 + 12) = v3;
    if ( v3 << 16 == 0 )
    {
      v4 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 7);
      if ( v4 != 0 )
      {
        *(_DWORD *)(v4 + 128) = a1;
        *(_BYTE *)(v4 + 4) = *(_BYTE *)(a1 + 4);
      }
    }
  }
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 5) = 3;
    return 3;
  }
  else
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
      return sub_80026A04(a1);
  }
  return result;
}

