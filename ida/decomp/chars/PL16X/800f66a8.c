// sub_800F66A8
int __fastcall sub_800F66A8(int a1)
{
  int v2; // $v1
  int v3; // $s1
  __int16 v4; // $v1
  int v5; // $v1
  int i; // $s1
  int v7; // $v0
  int v8; // $v0
  char v9; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 380);
  if ( v2 == 1 )
    goto LABEL_9;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
LABEL_30:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
    *(_BYTE *)(a1 + 8) = 1;
    sub_80024104(a1, 269);
    sub_800BC074(a1, -11, 70);
    sub_800BB530(a1, 1u);
    v4 = *((unsigned __int8 *)dword_800FBEB0 + (unsigned __int8)byte_800FF478[*(char *)(a1 + 310)]);
    *(_WORD *)(a1 + 14) = 4;
    *(_WORD *)(a1 + 12) = v4;
    sub_800BB2A4(a1, 22);
    sub_800268BC(a1, off_800FC444);
LABEL_9:
    if ( *(_BYTE *)(a1 + 77) != 0 )
      ++*(_BYTE *)(a1 + 8);
    return sub_80026A04(a1);
  }
  if ( v2 == 2 )
  {
    if ( *(_WORD *)(a1 + 12) == 0 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      sub_800268BC(a1, (int)off_800FC4C8);
      v5 = 0x40000;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v5 = -262144;
      *(_DWORD *)(a1 + 112) = v5;
      *(_DWORD *)(a1 + 116) = 0x40000;
    }
    if ( *(_WORD *)(a1 + 14) != 0 && *(_BYTE *)(v3 + 5) != 2 )
    {
      --*(_WORD *)(a1 + 14);
    }
    else
    {
      sub_80024104(a1, 96);
      sub_80029714((unsigned __int8 *)a1, 0xDu, 8);
      for ( i = 0; i < (sub_80025BF8() & 3) && *(_WORD *)(a1 + 12) != 0; ++i )
      {
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 3);
        if ( v7 != 0 )
        {
          *(_DWORD *)(v7 + 128) = a1;
          *(_BYTE *)(v7 + 4) = 1;
        }
        --*(_WORD *)(a1 + 12);
      }
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v8 = *(_DWORD *)(a1 + 104) - 0x20000;
      else
        v8 = *(_DWORD *)(a1 + 104) + 0x20000;
      *(_DWORD *)(a1 + 104) = v8;
      *(_WORD *)(a1 + 14) = 4;
      *(_DWORD *)(a1 + 108) += 0x10000;
    }
    return sub_80026A04(a1);
  }
  if ( v2 != 3 )
    goto LABEL_30;
  sub_800B428C((_DWORD *)a1);
  if ( sub_800B2738(a1) )
  {
    v9 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 8) = v9 + 1;
    return sub_800B4AD0(a1, 0x10u);
  }
  return sub_80026A04(a1);
}

