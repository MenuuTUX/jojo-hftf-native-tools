// sub_800E6800
int __fastcall sub_800E6800(int a1)
{
  int result; // $v0
  unsigned int v3; // $s1
  int v4; // $v0

  result = sub_800B46A4(a1);
  if ( result == 0 )
  {
    if ( sub_800C36F4(a1) )
      return sub_800C3EF8(a1);
    v3 = *(unsigned __int8 *)(a1 + 8);
    result = v3 < 2;
    if ( v3 == 1 )
    {
      result = sub_800E6E54(a1, 0);
      if ( result != 0 )
      {
        v4 = *(unsigned __int8 *)(a1 + 8);
        *(_BYTE *)(a1 + 1) = 1;
        result = v4 + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
    }
    else
    {
      if ( *(unsigned __int8 *)(a1 + 8) < 2u )
      {
        if ( *(_BYTE *)(a1 + 8) == 0 )
        {
          *(_BYTE *)(a1 + 8) = 1;
          *(_DWORD *)(a1 + 108) = 2293760;
          sub_800E6E20(a1, 0);
          sub_800C7138(a1);
          return sub_800C7194(a1, 0, 18);
        }
        return result;
      }
      result = 2;
      if ( v3 != 2 )
        return result;
      if ( sub_800C36F4(a1) )
        return sub_800C3EF8(a1);
      if ( sub_800B0160(a1) )
      {
        return sub_800C2CFC(a1);
      }
      else
      {
        sub_80026A04(a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800C1F38(a1);
      }
    }
  }
  return result;
}

