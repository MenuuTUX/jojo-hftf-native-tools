// sub_800E1904
int __fastcall sub_800E1904(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $v0
  int v5; // $v0

  result = *(unsigned __int8 *)(a1 + 517);
  if ( *(_BYTE *)(a1 + 517) == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 7);
    if ( v3 == 1 )
    {
      sub_80026A04(a1);
      if ( *(_WORD *)(a1 + 12) != 0 )
        --*(_WORD *)(a1 + 12);
      result = *(char *)(a1 + 77);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        result = *(__int16 *)(a1 + 12);
        if ( *(_WORD *)(a1 + 12) == 0 )
        {
          v4 = *(unsigned __int8 *)(a1 + 7);
          *(_WORD *)(a1 + 12) = 30;
          result = v4 + 1;
          *(_BYTE *)(a1 + 7) = result;
        }
      }
    }
    else if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
    {
      result = 2;
      if ( v3 == 2 )
      {
        v5 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v5;
        result = v5 << 16;
        if ( result == 0 )
          return sub_800AF7EC(a1);
      }
    }
    else
    {
      result = 80;
      if ( *(_BYTE *)(a1 + 7) == 0 )
      {
        *(_WORD *)(a1 + 12) = 80;
        *(_BYTE *)(a1 + 7) = 1;
        return sub_800268BC(a1, off_800EAC3C);
      }
    }
  }
  return result;
}

