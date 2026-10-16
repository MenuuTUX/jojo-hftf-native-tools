// sub_800E1D58
int __fastcall sub_800E1D58(int a1)
{
  unsigned int v2; // $s0
  int result; // $v0
  int v4; // $v0
  int v5; // $v1

  v2 = *(unsigned __int8 *)(a1 + 7);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    v5 = *(char *)(a1 + 77);
    result = -1;
    if ( v5 == -1 )
      return sub_800AF7EC(a1);
    if ( v5 == 1 )
    {
      sub_80024104(a1, 208);
      result = (int)sub_80024104(a1, 286);
      *(_BYTE *)(a1 + 77) = 0;
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 7) < 2u )
    {
      if ( *(_BYTE *)(a1 + 7) == 0 )
      {
        v4 = *(unsigned __int8 *)(a1 + 517);
        *(_BYTE *)(a1 + 7) = 1;
        if ( v4 != 0 )
        {
          sub_800268BC(a1, (int)off_800E8E68);
          result = *(unsigned __int8 *)(a1 + 7) + 1;
          *(_BYTE *)(a1 + 7) = result;
        }
        else
        {
          return sub_800268BC(a1, (int)off_800E8E6C);
        }
      }
      return result;
    }
    result = 2;
    if ( v2 != 2 )
      return result;
    sub_80026A04(a1);
    if ( *(char *)(a1 + 77) == -1 || *(_BYTE *)(a1 + 517) == 0 )
      return sub_800AF7EC(a1);
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
      *(_WORD *)(a1 + 12) = result;
  }
  return result;
}

