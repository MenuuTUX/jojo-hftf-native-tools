// sub_800F57EC
int __fastcall sub_800F57EC(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  int v5; // $v0

  v2 = *(unsigned __int8 *)(a1 + 9);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    v5 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v5;
    result = v5 << 16;
    if ( result == 0 )
    {
      ++*(_BYTE *)(a1 + 9);
      return (int)sub_800B28AC(a1);
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 9) < 2u )
  {
    v4 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 9) = 1;
    if ( v4 != 0 )
    {
      *(_WORD *)(a1 + 12) = 240;
      sub_800268BC(a1, off_800F8914);
      return (int)sub_80024104(a1, 261);
    }
    else
    {
      *(_WORD *)(a1 + 12) = 120;
      return sub_800268BC(a1, off_800F8918);
    }
  }
  else
  {
    result = 2;
    if ( v2 == 2 )
      return sub_80026A04(a1);
  }
  return result;
}

