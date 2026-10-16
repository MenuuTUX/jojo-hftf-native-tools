// sub_800E4A90
int __fastcall sub_800E4A90(int a1)
{
  char v1; // $v0
  int v3; // $s1
  int v4; // $v1
  char v5; // $v0
  int v7; // $v1
  int v8; // $a0
  int v9; // $v0
  int v10; // $v1

  v3 = *(_DWORD *)(a1 + 368);
  if ( (v1 & 7) == 0 )
    sub_800C9680(a1, 16, *(_BYTE *)(a1 + 50) + 1);
  v4 = *(unsigned __int8 *)(a1 + 8);
  if ( v4 == 1 )
    goto LABEL_10;
  if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    if ( v4 != 2 )
      goto LABEL_25;
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      if ( *(__int16 *)(v3 + 106) + 16 < *(__int16 *)(a1 + 106) )
      {
        *(_DWORD *)(a1 + 104) -= 0x40000;
        v10 = *(__int16 *)(v3 + 106);
        v9 = *(__int16 *)(a1 + 106);
LABEL_22:
        if ( v9 < v10 )
          *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
        goto LABEL_27;
      }
    }
    else if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v3 + 106) - 16 )
    {
      *(_DWORD *)(a1 + 104) += 0x40000;
      v9 = *(__int16 *)(v3 + 106);
      v10 = *(__int16 *)(a1 + 106);
      goto LABEL_22;
    }
    ++*(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    goto LABEL_27;
  }
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
LABEL_25:
    v8 = a1;
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(v8);
    *(_BYTE *)(v3 + 543) = 1;
    sub_800C1F38(a1);
LABEL_27:
    v8 = a1;
    return sub_80026A04(v8);
  }
  v5 = *(_BYTE *)(a1 + 519);
  *(_BYTE *)(a1 + 8) = 1;
  *(_BYTE *)(a1 + 398) = v5;
  sub_800BC074(a1, 0, 80);
  *(_WORD *)(a1 + 12) = 40;
  sub_800BB530(a1, 1u);
  sub_800268BC(a1, off_800EDC20);
  *(_BYTE *)(a1 + 356) = 2;
  sub_800BB2A4(a1, 52);
LABEL_10:
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    v7 = -196608;
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v7 = 0x20000;
    *(_DWORD *)(a1 + 104) += v7 | 0x8000;
    v8 = a1;
    --*(_WORD *)(a1 + 12);
    return sub_80026A04(v8);
  }
  if ( *(_BYTE *)(a1 + 507) == 2 )
  {
    *(_BYTE *)(a1 + 8) = -1;
    return 255;
  }
  else
  {
    ++*(_BYTE *)(a1 + 8);
    sub_80024104(v3, 283);
    return sub_800268BC(a1, off_800EDAE0);
  }
}

