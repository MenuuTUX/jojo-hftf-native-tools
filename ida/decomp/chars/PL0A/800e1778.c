// sub_800E1778
int __fastcall sub_800E1778(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  __int16 v6; // $v0
  __int16 v7; // $v0
  __int16 v8; // $v0
  int result; // $v0
  int v10; // $v0
  char v11; // $v0

  if ( *(_BYTE *)(a1 + 507) == 0 )
  {
    v2 = *(unsigned __int8 *)(a1 + 8);
    v3 = v2 != 0;
    v4 = v2 + 1;
    if ( !v3 )
    {
      *(_BYTE *)(a1 + 8) = v4;
      *(_WORD *)(a1 + 12) = 6;
      sub_800268BC(a1, (int)off_800EA2D0);
    }
    v5 = *(unsigned __int8 *)(a1 + 8);
    if ( v5 == 1 )
    {
      v6 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      if ( v6 == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 272);
        *(_WORD *)(a1 + 12) = 36;
      }
      v5 = *(unsigned __int8 *)(a1 + 8);
    }
    if ( v5 == 2 )
    {
      v7 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v7;
      if ( v7 == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 268);
        *(_WORD *)(a1 + 12) = 40;
      }
    }
    if ( *(_BYTE *)(a1 + 8) == 3 )
    {
      v8 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      if ( v8 == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)off_800EA2E8);
      }
    }
    else if ( *(char *)(a1 + 77) == -1 )
    {
      return sub_800AF7EC(a1);
    }
    return sub_80026A04(a1);
  }
  v10 = *(unsigned __int8 *)(a1 + 8);
  v3 = v10 != 0;
  v11 = v10 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 8) = v11;
    *(_WORD *)(a1 + 12) = 90;
    sub_800268BC(a1, (int)off_800EA2D0);
  }
  sub_80026A04(a1);
  LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = result;
  result = (__int16)result;
  if ( (__int16)result == -1 )
    return sub_800AF7EC(a1);
  return result;
}

