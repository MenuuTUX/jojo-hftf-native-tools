// sub_800F9D9C
int __fastcall sub_800F9D9C(int a1)
{
  int v2; // $v1
  __int16 v3; // $v1
  bool v4; // dc
  int v5; // $v0
  char v6; // $a0
  char v7; // $v0
  int v8; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
LABEL_20:
    if ( *(char *)(a1 + 77) == -1 )
    {
      sub_80024104(a1, 281);
      sub_800BC074(a1, -41, 15);
      sub_800BB530(a1, 1u);
      sub_80024104(a1, 305);
      v6 = *(_BYTE *)(a1 + 310);
      v7 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 402) = 0;
      *(_BYTE *)(a1 + 8) = v7 + 1;
      v8 = sub_80025548(v6 + 2, 0, 6);
      if ( v8 != 0 )
      {
        *(_DWORD *)(v8 + 128) = a1;
        *(_BYTE *)(v8 + 138) = *(_BYTE *)(a1 + 398);
      }
      else
      {
        *(_BYTE *)(a1 + 402) = 1;
      }
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    if ( v2 != 2 )
      return sub_800FB704(a1);
    if ( *(_BYTE *)(a1 + 402) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      *(_BYTE *)(a1 + 176) = -125;
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 184) = 0x80;
      sub_80024104(a1, 109);
    }
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    v3 = *(_WORD *)(a1 + 470);
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 263) = 8;
    *(_BYTE *)(a1 + 398) = 0;
    if ( (v3 & 0x80) != 0 )
      *(_BYTE *)(a1 + 398) = 1;
    if ( (*(_WORD *)(a1 + 470) & 0x10) != 0 )
      *(_BYTE *)(a1 + 398) |= 2u;
    if ( (*(_WORD *)(a1 + 470) & 0x20) != 0 )
      *(_BYTE *)(a1 + 398) |= 4u;
    v5 = *(unsigned __int8 *)(a1 + 398);
    v4 = v5 != 0;
    LOBYTE(v5) = v5 - 1;
    if ( !v4 )
    {
      v5 = *(unsigned __int8 *)(a1 + 519);
      if ( *(_BYTE *)(a1 + 519) == 0 )
      {
        *(_BYTE *)(a1 + 398) = 0;
LABEL_19:
        sub_800268BC(a1, (int)off_80103C74);
        goto LABEL_20;
      }
      if ( v5 != 1 )
        LOBYTE(v5) = 3;
    }
    *(_BYTE *)(a1 + 398) = v5;
    goto LABEL_19;
  }
  return sub_800FB704(a1);
}

