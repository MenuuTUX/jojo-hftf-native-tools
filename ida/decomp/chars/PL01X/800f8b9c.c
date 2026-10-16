// sub_800F8B9C
int __fastcall sub_800F8B9C(int a1)
{
  int v2; // $s1
  char v3; // $v1
  int v5; // $a0
  int v6; // $a0
  int v7; // $a0
  int v8; // $a0
  __int16 v9; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 2;
      sub_80024104(a1, 276);
      sub_80024104(a1, 293);
      v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 3);
      if ( v5 != 0 )
      {
        *(_BYTE *)(v5 + 4) = 28;
        *(_WORD *)(v5 + 12) = 22;
        *(_DWORD *)(v5 + 128) = a1;
        *(_BYTE *)(v5 + 136) = 0;
        *(_WORD *)(v5 + 137) = 252;
      }
      v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 3);
      if ( v6 != 0 )
      {
        *(_BYTE *)(v6 + 4) = 28;
        *(_WORD *)(v6 + 12) = 22;
        *(_BYTE *)(v6 + 136) = 2;
        *(_DWORD *)(v6 + 128) = a1;
        *(_BYTE *)(v6 + 137) = -4;
        *(_BYTE *)(v6 + 138) = 1;
      }
      *(_WORD *)(a1 + 12) = 1;
      *(_WORD *)(a1 + 14) = 2;
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      v3 = *(_BYTE *)(a1 + 519);
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 238) = 63;
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 398) = v3;
      return sub_800268BC(a1, off_8010344C);
    }
    return sub_800FB3FC(a1);
  }
  if ( v2 == 2 )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      if ( *(_WORD *)(a1 + 14) != 0 )
      {
        --*(_WORD *)(a1 + 14);
      }
      else
      {
        sub_80024104(a1, 293);
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 3);
        if ( v7 != 0 )
        {
          *(_BYTE *)(v7 + 4) = 28;
          *(_WORD *)(v7 + 12) = 22;
          *(_DWORD *)(v7 + 128) = a1;
          *(_BYTE *)(v7 + 136) = 1;
          *(_BYTE *)(v7 + 137) = -4;
          *(_BYTE *)(v7 + 138) = 2;
        }
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 3);
        if ( v8 != 0 )
        {
          *(_BYTE *)(v8 + 4) = 28;
          *(_WORD *)(v8 + 12) = 22;
          *(_DWORD *)(v8 + 128) = a1;
          *(_BYTE *)(v8 + 136) = 3;
          *(_BYTE *)(v8 + 137) = -4;
          *(_BYTE *)(v8 + 138) = 3;
        }
        v9 = *(_WORD *)(a1 + 12);
        *(_WORD *)(a1 + 14) = 2;
        *(_WORD *)(a1 + 12) = v9 - 1;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 3;
    }
    return sub_80026A04(a1);
  }
  if ( v2 == 3 )
    return sub_800FB39C(a1);
  return sub_800FB3FC(a1);
}

