// sub_800E1CA4
int __fastcall sub_800E1CA4(int a1)
{
  int result; // $v0
  unsigned int v3; // $s0
  int v4; // $v0
  int *v5; // $a1
  int v6; // $v0

  result = *(unsigned __int8 *)(a1 + 507);
  if ( *(_BYTE *)(a1 + 507) == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 9);
    result = v3 < 2;
    if ( v3 == 1 )
    {
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024104(a1, 269);
      }
      v6 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      result = v6 << 16;
      if ( result == 0 )
      {
        ++*(_BYTE *)(a1 + 9);
        return (int)sub_800B28AC(a1);
      }
    }
    else if ( *(unsigned __int8 *)(a1 + 9) >= 2u )
    {
      result = 2;
      if ( v3 == 2 )
        return sub_80026A04(a1);
    }
    else if ( *(_BYTE *)(a1 + 9) == 0 )
    {
      v4 = *(unsigned __int8 *)(a1 + 529);
      *(_BYTE *)(a1 + 9) = 1;
      if ( v4 != 0 )
      {
        *(_WORD *)(a1 + 12) = 140;
        v5 = (int *)off_800E8BC0;
      }
      else
      {
        *(_WORD *)(a1 + 12) = 100;
        v5 = (int *)off_800E8BD4;
      }
      return sub_800268BC(a1, (int)v5);
    }
  }
  return result;
}

