// sub_800E2D58
int __fastcall sub_800E2D58(int a1)
{
  int result; // $v0
  int v3; // $v0
  bool v4; // dc

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 598) - 1;
    *(_BYTE *)(a1 + 598) = v3;
    if ( v3 << 24 == 0 )
      ++*(_BYTE *)(a1 + 7);
    sub_800BB648((_DWORD *)a1);
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    v4 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v4 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
      return sub_80026A04(a1);
    }
  }
  return result;
}

