// sub_800E1A4C
int __fastcall sub_800E1A4C(int a1)
{
  int v2; // $s0
  int v3; // $s2
  int result; // $v0
  int v5; // $v1
  int v6; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    v5 = *(unsigned __int8 *)(v3 + 543);
    result = 2;
    if ( v5 == 1 )
    {
      result = 2;
      if ( *(_BYTE *)(a1 + 9) != 0 )
        return result;
      *(_BYTE *)(a1 + 9) = 2;
      v6 = off_800E5D74;
    }
    else
    {
      if ( v5 != 2 )
        return result;
      ++*(_BYTE *)(a1 + 8);
      v6 = (int)*(&off_800E5D6C + *(unsigned __int8 *)(a1 + 9) + 1);
    }
    return sub_800268BC(a1, v6);
  }
  if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
    }
  }
  else
  {
    result = 4;
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      *(_WORD *)(a1 + 12) = 4;
      *(_WORD *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 263) = 8;
      *(_BYTE *)(v3 + 263) = 8;
      sub_800268BC(a1, (int)off_800E5D6C);
      sub_800E06A4(a1);
      return (int)sub_80024104(a1, 261);
    }
  }
  return result;
}

