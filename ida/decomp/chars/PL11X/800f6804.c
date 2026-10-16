// sub_800F6804
int __fastcall sub_800F6804(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    sub_800BB648((_DWORD *)a1);
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    return sub_800AF7EC(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 16;
    if ( v2 != 16 )
      return result;
    v4 = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = v4;
      if ( v4 << 16 == 0 )
        sub_80024104(a1, 283);
    }
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
    {
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        result = sub_800BB2A4(a1, *(_BYTE *)(a1 + 77) + 104);
        *(_BYTE *)(a1 + 77) = 0;
      }
      return result;
    }
    return sub_800AF7EC(a1);
  }
  if ( *(_BYTE *)(a1 + 9) != 0 )
  {
    *(_BYTE *)(a1 + 8) = 16;
    *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FD711;
    return sub_800268BC(a1, (int)off_800FE390);
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_800268BC(a1, (int)off_800FE38C);
    return sub_800BB2A4(a1, 104);
  }
}

