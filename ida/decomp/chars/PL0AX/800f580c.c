// sub_800F580C
int __fastcall sub_800F580C(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v0

  v2 = sub_800B46A4(a1) != 0;
  result = 1;
  if ( !v2 )
  {
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      sub_800BB2A4(a1, 40);
      *(_BYTE *)(a1 + 77) = 0;
    }
    if ( *(_BYTE *)(a1 + 7) != 0 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
    }
    else
    {
      v4 = *(unsigned __int8 *)(a1 + 598) - 1;
      *(_BYTE *)(a1 + 598) = v4;
      if ( v4 << 24 == 0 )
        ++*(_BYTE *)(a1 + 7);
      sub_800BB648((_DWORD *)a1);
    }
    return sub_80026A04(a1);
  }
  return result;
}

