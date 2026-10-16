// sub_800F69D0
int __fastcall sub_800F69D0(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int v4; // $a0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v0
  char v8; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
    goto LABEL_9;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
LABEL_24:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
    *(_BYTE *)(a1 + 8) = 1;
    sub_80024104(a1, 260);
    sub_800268BC(a1, (int)off_800FD19C);
LABEL_9:
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_800BC074(a1, 27, 66);
      sub_800BB530(a1, 1u);
    }
    return sub_80026A04(a1);
  }
  if ( v2 == 2 )
  {
    v3 = *(char *)(a1 + 77);
    v4 = 0x40000;
    if ( v3 == -1 )
    {
      v5 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 8) = 3;
      if ( v5 != 0 )
        v4 = -262144;
      *(_DWORD *)(a1 + 112) = v4;
      *(_DWORD *)(a1 + 116) = 0x40000;
    }
    else if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      sub_80024104(a1, 292);
      sub_80029714((unsigned __int8 *)a1, 0xDu, 8);
      v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 5);
      if ( v6 != 0 )
        *(_DWORD *)(v6 + 128) = a1;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v7 = *(_DWORD *)(a1 + 104) - 393216;
      else
        v7 = *(_DWORD *)(a1 + 104) + 393216;
      *(_DWORD *)(a1 + 104) = v7;
      *(_DWORD *)(a1 + 108) += 0x40000;
    }
    return sub_80026A04(a1);
  }
  if ( v2 != 3 )
    goto LABEL_24;
  sub_800B428C((_DWORD *)a1);
  if ( sub_800B2738(a1) )
  {
    v8 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 8) = v8 + 1;
    return sub_800B4AD0(a1, 0x10u);
  }
  return sub_80026A04(a1);
}

