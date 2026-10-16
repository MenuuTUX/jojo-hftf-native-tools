// sub_800E1B48
int __fastcall sub_800E1B48(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $v1
  int result; // $v0
  int *v6; // $a1
  int v7; // $v0
  int v8; // $v0
  bool v9; // dc
  char v10; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = a1 + 396;
  if ( v2 != 0 )
  {
    if ( *(_BYTE *)(v3 + 1) != 0 )
    {
      v8 = *(unsigned __int8 *)(a1 + 8);
      v9 = v8 != 0;
      v10 = v8 + 1;
      if ( !v9 )
      {
        *(_BYTE *)(a1 + 8) = v10;
        v6 = (int *)off_800E3FE4;
        return sub_800268BC(a1, (int)v6);
      }
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 8) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 1;
        *(_WORD *)(a1 + 12) = 150;
        sub_80024104(a1, 279);
        v6 = (int *)off_800E3FE8;
        return sub_800268BC(a1, (int)v6);
      }
      v7 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v7;
      if ( v7 << 16 != 0 )
        return sub_80026A04(a1);
    }
    sub_800B28AC(a1);
    return sub_80026A04(a1);
  }
  v4 = *(unsigned __int8 *)(a1 + 529);
  result = 1;
  *(_BYTE *)(a1 + 7) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  if ( v4 != 0 )
  {
    *(_BYTE *)(v3 + 1) = 0;
  }
  else
  {
    *(_BYTE *)(v3 + 1) = 1;
    return 1;
  }
  return result;
}

