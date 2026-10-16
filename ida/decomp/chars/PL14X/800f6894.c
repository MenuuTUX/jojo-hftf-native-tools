// sub_800F6894
int __fastcall sub_800F6894(int a1)
{
  int v2; // $a2
  int v4; // $v1
  __int16 *v5; // $a1
  __int16 v6; // $a0
  __int16 v7; // $v0
  __int16 v8; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = v2 + 1;
    return v2 + 1;
  }
  if ( v2 == 1 )
  {
    *(_BYTE *)(a1 + 7) = 2;
    sub_80024104(a1, 260);
    v4 = -327680;
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v4 = 327680;
    *(_DWORD *)(a1 + 112) = v4;
    *(_WORD *)(a1 + 12) = 20;
    sub_800BC074(a1, -29, 73);
    sub_800BB530(a1, 1u);
    sub_800BB2A4(a1, 15);
    v5 = (__int16 *)off_800FE57C;
LABEL_17:
    sub_800268BC(a1, (int)v5);
    return sub_80026A04(a1);
  }
  if ( v2 == 2 )
  {
    v6 = *(_WORD *)(a1 + 460);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    if ( (v6 & 0x4000) != 0 )
    {
      v7 = *(_WORD *)(a1 + 110) - 1;
    }
    else
    {
      if ( (v6 & 0x1000) == 0 )
      {
LABEL_13:
        if ( (*(_WORD *)(a1 + 12) & 4) != 0 )
          sub_800C9608(a1, 6, *(_BYTE *)(a1 + 50) + 2);
        v8 = *(_WORD *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v8;
        if ( v8 != -1 )
          return sub_80026A04(a1);
        ++*(_BYTE *)(a1 + 7);
        v5 = off_800FE5B0[0];
        goto LABEL_17;
      }
      v7 = *(_WORD *)(a1 + 110) + 1;
    }
    *(_WORD *)(a1 + 110) = v7;
    goto LABEL_13;
  }
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  if ( *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  else
    return sub_800F901C(a1);
}

