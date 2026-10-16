// sub_800FBCF4
int __fastcall sub_800FBCF4(int a1)
{
  int v2; // $s1
  int result; // $v0
  int *v4; // $a1
  int v5; // $v1
  unsigned int v6; // $v1
  __int16 v7; // $v0
  int v8; // $v1
  int v9; // $v0

  v2 = *(unsigned __int8 *)(a1 + 9);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      v5 = *(_WORD *)(a1 + 460) & 0x2000;
      ++*(_BYTE *)(a1 + 9);
      if ( v5 != 0 )
        *(_BYTE *)(a1 + 10) = 1;
      if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
        *(_BYTE *)(a1 + 10) = 2;
      if ( *(_BYTE *)(a1 + 10) == 2 )
      {
        *(_WORD *)(a1 + 12) = 64;
        sub_800268BC(a1, off_80102A44);
        return (int)sub_80024104(a1, 277);
      }
      else
      {
        *(_WORD *)(a1 + 12) = 0;
        sub_800268BC(a1, (int)off_80102A3C[0]);
        return (int)sub_80024104(a1, 260);
      }
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 9) < 2u )
  {
    *(_WORD *)(a1 + 9) = 1;
    v4 = (int *)off_80102A38;
    return sub_800268BC(a1, (int)v4);
  }
  result = 3;
  if ( v2 != 2 )
  {
    if ( v2 == 3 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
    }
    return result;
  }
  v6 = *(unsigned __int8 *)(a1 + 10);
  result = v6 < 2;
  if ( v6 == 1 )
  {
    sub_80026A04(a1);
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 10) >= 2u )
    {
      if ( v6 == 2 )
      {
        sub_80026A04(a1);
        v9 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v9;
        result = v9 << 16;
        if ( result == 0 )
        {
          ++*(_BYTE *)(a1 + 9);
          v4 = (int *)off_80102A48;
          return sub_800268BC(a1, (int)v4);
        }
      }
      return result;
    }
    if ( *(_BYTE *)(a1 + 10) != 0 )
      return result;
  }
  sub_80026A04(a1);
  v7 = *(_WORD *)(a1 + 12) + 1;
  *(_WORD *)(a1 + 12) = v7;
  v8 = v7;
  result = v7 < 32;
  if ( result == 0 )
  {
    if ( *(_BYTE *)(a1 + 509) != 0
      || v8 >= 129
      || (result = *(_WORD *)(a1 + 472) & 0x100, (*(_WORD *)(a1 + 472) & 0x100) == 0) )
    {
      ++*(_BYTE *)(a1 + 9);
      v4 = (int *)off_80102A40;
      return sub_800268BC(a1, (int)v4);
    }
  }
  return result;
}

