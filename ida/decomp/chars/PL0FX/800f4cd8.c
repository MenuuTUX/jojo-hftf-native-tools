// sub_800F4CD8
int __fastcall sub_800F4CD8(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  char v5; // $v0
  int v6; // $v0
  int v7; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    if ( *(_BYTE *)(a1 + 529) != 0 )
    {
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      v6 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      result = v6 << 16;
      if ( result == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800B28AC(a1);
        return sub_800268BC(a1, (int)off_800FE108);
      }
    }
    else
    {
      sub_80026A04(a1);
      v7 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v7;
      result = v7 << 16;
      if ( result == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        return (int)sub_800B28AC(a1);
      }
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
    {
      result = 2;
      if ( v2 != 2 )
        return result;
      return sub_80026A04(a1);
    }
    v4 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 8) = 1;
    if ( v4 != 0 )
    {
      sub_800268BC(a1, (int)off_800FE480);
      v5 = sub_80025BF8();
      sub_80024104(a1, (v5 & 1) + 269);
      *(_WORD *)(a1 + 12) = 180;
      return 180;
    }
    else
    {
      sub_800268BC(a1, off_800FE398);
      *(_WORD *)(a1 + 12) = 120;
      return 120;
    }
  }
  return result;
}

