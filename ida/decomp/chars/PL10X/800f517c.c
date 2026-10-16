// sub_800F517C
int __fastcall sub_800F517C(int a1)
{
  int result; // $v0
  int v3; // $v0

  if ( *(_BYTE *)(a1 + 397) == 2 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      v3 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
      if ( v3 != 0 )
        *(_DWORD *)(v3 + 128) = a1;
    }
    return sub_80026A04(a1);
  }
  if ( (*(_BYTE *)(a1 + 318) & 1) == 0 )
  {
    if ( sub_800B0D04(a1) )
      return sub_800B0D1C((_BYTE *)a1);
    if ( *(_BYTE *)(a1 + 508) != 0 )
    {
      if ( sub_800B12C0(a1) )
        return sub_800B12D4((_BYTE *)a1);
    }
    else if ( sub_800B1094(a1) )
    {
      return sub_800B10C0(a1);
    }
    if ( (*(_WORD *)(a1 + 470) & 0x80) != 0 )
      return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 36))(a1);
    result = sub_800B46A4(a1);
    if ( result != 0 )
      return result;
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

