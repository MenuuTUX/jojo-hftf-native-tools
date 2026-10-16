// sub_800F7A1C
int __fastcall sub_800F7A1C(int a1)
{
  int v2; // $s0
  int result; // $v0
  int *v4; // $a1
  int v5; // $v0
  int v6; // $v0

  v2 = *(unsigned __int8 *)(a1 + 9);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = *(char *)(a1 + 77);
    if ( result == 1 )
    {
      ++*(_BYTE *)(a1 + 9);
      sub_80024104(a1, 276);
      *(_WORD *)(a1 + 12) = 180;
      return 180;
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 9) < 2u )
    {
      result = -2146435072;
      if ( *(_BYTE *)(a1 + 9) != 0 )
        return result;
      *(_BYTE *)(a1 + 9) = 1;
      v4 = (int *)off_800FB4A0;
      return sub_800268BC(a1, (int)v4);
    }
    result = 3;
    if ( v2 == 2 )
    {
      sub_80026A04(a1);
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      result = v5 << 16;
      if ( result != 0 )
        return result;
      ++*(_BYTE *)(a1 + 9);
      v4 = (int *)off_800FB4A4[0];
      return sub_800268BC(a1, (int)v4);
    }
    if ( v2 == 3 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v6 = *(unsigned __int8 *)(a1 + 6);
        *(_BYTE *)(a1 + 7) = 0;
        *(_BYTE *)(a1 + 8) = 0;
        result = v6 + 1;
        *(_BYTE *)(a1 + 6) = result;
      }
    }
  }
  return result;
}

