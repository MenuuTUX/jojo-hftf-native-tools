// sub_800F85BC
int __fastcall sub_800F85BC(int a1)
{
  int v2; // $s2
  int v3; // $v1
  int result; // $v0
  __int16 v5; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 8) != 1 )
      return result;
    sub_80026A04(a1);
    result = -1;
    if ( *(_BYTE *)(a1 + 507) == 1 )
    {
      v5 = *(_WORD *)(v2 + 110);
      *(_WORD *)(a1 + 110) = v5;
      result = v5 < 35;
      if ( result == 0 )
        return result;
    }
    else if ( *(char *)(a1 + 77) != -1 )
    {
      return result;
    }
    return sub_800AF7EC(a1);
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 507);
    ++*(_BYTE *)(a1 + 8);
    if ( v3 == 2 )
      return sub_800268BC(a1, (int)off_800FF684);
    else
      return sub_800268BC(a1, off_800FF6B0);
  }
}

