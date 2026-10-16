// sub_800E1FE8
int __fastcall sub_800E1FE8(int a1)
{
  unsigned int v2; // $s0
  int result; // $v0
  int v4; // $v0
  char v5; // $v0
  int v6; // $v1
  __int16 v7; // $v0
  int v8; // $v0
  int *v9; // $a1
  int v10; // $v0
  int v11; // $v1
  int v12; // $a1

  v2 = *(unsigned __int8 *)(a1 + 9);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 529) == 0 )
    {
      v10 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v10;
      result = v10 << 16;
      if ( result != 0 )
        return result;
      goto LABEL_26;
    }
    v11 = *(char *)(a1 + 77);
    if ( v11 == 1 )
    {
      v12 = *((__int16 *)dword_800E9FDC + *(__int16 *)(a1 + 12));
      result = -1;
      if ( v12 != -1 )
      {
        result = (int)sub_80024104(a1, v12);
        *(_BYTE *)(a1 + 77) = 0;
        return result;
      }
    }
    else
    {
      result = -1;
      if ( v11 < 2 )
      {
        if ( v11 != -1 )
          return result;
LABEL_26:
        ++*(_BYTE *)(a1 + 9);
        return (int)sub_800B28AC(a1);
      }
      result = 2;
      if ( v11 != 2 )
        return result;
      result = sub_800E8FEC(a1, 2, 0);
    }
    *(_BYTE *)(a1 + 77) = 0;
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 9) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
      return sub_80026A04(a1);
  }
  else if ( *(_BYTE *)(a1 + 9) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 9) = 1;
    if ( v4 != 0 )
    {
      v5 = sub_80025BF8();
      v6 = *(unsigned __int8 *)(a1 + 517);
      v7 = v5 & 3;
      *(_WORD *)(a1 + 12) = v7;
      if ( v6 != 0 )
        *(_WORD *)(a1 + 12) = v7 + 4;
      v8 = *((unsigned __int8 *)dword_800E9FD4 + *(__int16 *)(a1 + 12));
      *(_WORD *)(a1 + 12) = v8;
      v9 = (int *)*(&off_800EA854 + v8 + 3);
    }
    else
    {
      *(_WORD *)(a1 + 14) = 60;
      *(_WORD *)(a1 + 12) = 0;
      v9 = (int *)off_800EA7C0;
    }
    return sub_800268BC(a1, (int)v9);
  }
  return result;
}

