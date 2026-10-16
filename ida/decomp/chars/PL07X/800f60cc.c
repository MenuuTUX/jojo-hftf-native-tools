// sub_800F60CC
int __fastcall sub_800F60CC(int a1)
{
  unsigned int v2; // $v1
  int result; // $v0
  int v4; // $v0
  int *v5; // $a1
  unsigned int v6; // $v1
  int v7; // $v0
  int v8; // $v0

  if ( *(_BYTE *)(a1 + 529) != 0 )
  {
    v2 = *(unsigned __int8 *)(a1 + 8);
    result = v2 < 2;
    if ( v2 != 1 )
    {
      if ( *(unsigned __int8 *)(a1 + 8) < 2u )
      {
        if ( *(_BYTE *)(a1 + 8) != 0 )
          return result;
        v4 = *(unsigned __int8 *)(a1 + 517);
        *(_BYTE *)(a1 + 8) = 1;
        if ( v4 == 0 )
        {
          if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
          {
            sub_80024104(a1, 269);
            *(_WORD *)(a1 + 12) = 120;
            v5 = (int *)off_800FB240;
          }
          else
          {
            *(_BYTE *)(a1 + 8) = 3;
            v5 = (int *)off_800FB278;
          }
          return sub_800268BC(a1, (int)v5);
        }
        goto LABEL_24;
      }
      result = 3;
      if ( v2 != 2 )
      {
        if ( v2 != 3 )
          return result;
        if ( *(_BYTE *)(a1 + 77) == 1 )
          *(_BYTE *)(a1 + 77) = 0;
        if ( *(char *)(a1 + 77) == -1 )
        {
          *(_BYTE *)(a1 + 8) = 1;
          sub_80024104(a1, 269);
          *(_WORD *)(a1 + 12) = 180;
        }
      }
      return sub_80026A04(a1);
    }
LABEL_27:
    v8 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v8;
    if ( v8 << 16 == 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_800B28AC(a1);
    }
    return sub_80026A04(a1);
  }
  v6 = *(unsigned __int8 *)(a1 + 8);
  result = v6 < 2;
  if ( v6 == 1 )
    goto LABEL_27;
  if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v6 == 2 )
      return sub_80026A04(a1);
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    v7 = *(unsigned __int8 *)(a1 + 517);
    *(_BYTE *)(a1 + 8) = 1;
    if ( v7 == 0 )
    {
      *(_WORD *)(a1 + 12) = 120;
      v5 = (int *)off_800FB260;
      return sub_800268BC(a1, (int)v5);
    }
LABEL_24:
    *(_BYTE *)(a1 + 8) = 2;
    return 2;
  }
  return result;
}

