// sub_800C4548
int __fastcall sub_800C4548(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int result; // $v0
  char v5; // $v1
  bool v6; // dc

  v2 = *(unsigned __int8 *)(a1 + 608);
  *(_BYTE *)(a1 + 545) = 0;
  *(_BYTE *)(a1 + 538) = 1;
  if ( v2 != 0 )
    *(_BYTE *)(a1 + 608) = v2 - 1;
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 608) != 0 || !sub_800C36F4(a1) )
    {
      v3 = *(__int16 *)(a1 + 118);
      result = 128;
      *(_BYTE *)(a1 + 545) = 0x80;
      if ( v3 < 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        return sub_800B4AD0(a1, 0xBu);
      }
      return result;
    }
    return sub_800C428C(a1);
  }
  if ( *(_BYTE *)(a1 + 8) == 1 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( sub_800B2738(a1) )
    {
      v5 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 334) = 0;
      *(_BYTE *)(a1 + 538) = 0;
      *(_BYTE *)(a1 + 8) = v5 + 1;
      sub_800BC8A8(a1);
      if ( sub_800B1698(a1) != 0 )
      {
        return sub_800C4778(a1);
      }
      else if ( sub_800C36F4(a1) )
      {
        return sub_800C3EF8(a1);
      }
      else if ( sub_800B3348(a1) )
      {
        return sub_800C102C(a1);
      }
      else if ( sub_800B1094(a1) )
      {
        return sub_800C2A3C(a1);
      }
      else
      {
        return sub_800B4AD0(a1, 0x10u);
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 608) == 0 && sub_800C36F4(a1) )
        return sub_800C428C(a1);
      if ( sub_800B0F10(a1) )
      {
        return sub_800C3564(a1);
      }
      else
      {
        result = sub_800B3348(a1);
        if ( result != 0 )
          return sub_800C12CC(a1);
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 545) = 0;
    v6 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v6 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
      else
        return sub_80026A04(a1);
    }
  }
  return result;
}

