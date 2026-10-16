// sub_800E0E74
int __fastcall sub_800E0E74(int a1)
{
  int result; // $v0
  int v3; // $v0

  if ( *(_BYTE *)(a1 + 507) == 2 && *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      if ( *(_BYTE *)(a1 + 543) != 0 )
        return sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
    else
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800B2744(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 507) == 2 )
  {
    v3 = *(_DWORD *)(a1 + 124);
    *(_BYTE *)(a1 + 8) = 2;
    if ( v3 > 0 )
      *(_DWORD *)(a1 + 124) = -524288;
    return sub_800B4AD0(a1, 0xBu);
  }
  else
  {
    ++*(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 543) = 0;
    return sub_800268BC(a1, (int)off_800EA398);
  }
  return result;
}

