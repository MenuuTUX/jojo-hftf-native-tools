// sub_800C266C
int __fastcall sub_800C266C(int a1)
{
  int v2; // $s1
  int result; // $v0
  bool v4; // dc

  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 508) = 0;
  if ( sub_800B3250((_BYTE *)a1) != 0 )
    return sub_800C34F0(a1);
  if ( sub_800C5514(a1) )
    return sub_800C55B4(a1);
  if ( sub_800B3348(a1) )
    return sub_800C102C(a1);
  if ( sub_800C36F4(a1) )
    return sub_800C3EF8(a1);
  if ( sub_800B0160(a1) )
    return sub_800C2CFC(a1);
  if ( sub_800B1698(a1) != 0 )
    return sub_800C4778(a1);
  if ( sub_800B1094(a1) )
    return sub_800C2A3C(a1);
  if ( sub_800B0D04(a1) )
    return sub_800C28A4(a1);
  if ( *(_BYTE *)(a1 + 509) != 0 )
  {
    if ( BYTE1(dword_80066CA8) != 0 )
      return sub_800C1F38(a1);
    sub_800B4318(a1);
    sub_80026A04(a1);
  }
  else if ( sub_800AFCE8(a1) != 0 )
  {
    if ( *(unsigned __int8 *)(a1 + 504) == *(unsigned __int8 *)(a1 + 505) )
    {
      sub_80026A04(a1);
      sub_800B4318(a1);
    }
    else
    {
      sub_800C2530(a1);
    }
  }
  else
  {
    sub_800C1F38(a1);
  }
  result = 2;
  if ( *(_BYTE *)(a1 + 507) == 2 )
  {
    result = sub_800C57D8(v2);
    if ( result != 0 )
    {
      v4 = sub_800C25DC(a1, -48, 64);
      result = 1;
      if ( !v4 && *(_BYTE *)(a1 + 504) == 1 )
      {
        result = *(unsigned __int8 *)(v2 + 506);
        if ( result != 1 )
        {
          *(_BYTE *)(v2 + 528) = 1;
          return sub_800AFDF8(v2);
        }
      }
    }
  }
  return result;
}

