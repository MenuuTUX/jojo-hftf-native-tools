// sub_800F9F88
int __fastcall sub_800F9F88(int a1)
{
  char v1; // $v0
  int v3; // $s1
  int v4; // $v1
  char v5; // $v0
  int v6; // $v1
  int *v7; // $a1
  int result; // $v0
  int v9; // $a1
  int v10; // $v1
  int v11; // $a0
  int v12; // $v0
  int v13; // $v1
  int v14; // $v1
  char v15; // $v0

  v3 = *(_DWORD *)(a1 + 368);
  if ( (v1 & 7) == 0 )
    sub_800C9680(a1, 16, *(_BYTE *)(a1 + 50) + 1);
  v4 = *(unsigned __int8 *)(a1 + 8);
  if ( v4 == 1 )
  {
LABEL_14:
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      v10 = -196608;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v10 = 0x20000;
      *(_DWORD *)(a1 + 104) += v10 | 0x8000;
      v11 = a1;
      --*(_WORD *)(a1 + 12);
      return sub_80026A04(v11);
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
      if ( *(_WORD *)(a1 + 110) == 35 )
        v9 = off_80103B50;
      else
        v9 = off_80103B60;
      return sub_800268BC(a1, v9);
    }
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
LABEL_36:
      v11 = a1;
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(v11);
      *(_BYTE *)(v3 + 543) = 1;
      sub_800C1F38(a1);
LABEL_38:
      v11 = a1;
      return sub_80026A04(v11);
    }
    v5 = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 398) = v5;
    sub_800BC074(a1, 0, 80);
    *(_WORD *)(a1 + 12) = 40;
    sub_800BB530(a1, 1u);
    v6 = *(__int16 *)(a1 + 110);
    *(_BYTE *)(a1 + 356) = 2;
    if ( v6 == 35 )
    {
      sub_800BB2A4(a1, 52);
      v7 = (int *)off_80103C90;
    }
    else
    {
      sub_800BB2A4(a1, 76);
      v7 = (int *)off_80103D68;
    }
    sub_800268BC(a1, (int)v7);
    goto LABEL_14;
  }
  if ( v4 == 2 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      if ( *(__int16 *)(v3 + 106) + 16 < *(__int16 *)(a1 + 106) )
      {
        *(_DWORD *)(a1 + 104) -= 0x40000;
        v13 = *(__int16 *)(v3 + 106);
        v12 = *(__int16 *)(a1 + 106);
LABEL_29:
        if ( v12 < v13 )
          *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
        goto LABEL_38;
      }
    }
    else if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v3 + 106) - 16 )
    {
      *(_DWORD *)(a1 + 104) += 0x40000;
      v12 = *(__int16 *)(v3 + 106);
      v13 = *(__int16 *)(a1 + 106);
      goto LABEL_29;
    }
    v14 = *(__int16 *)(a1 + 110);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    v11 = a1;
    if ( v14 == 35 )
    {
      *(_BYTE *)(a1 + 8) += 2;
    }
    else
    {
      *(_BYTE *)(v3 + 543) = 1;
      v15 = *(_BYTE *)(a1 + 8);
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = -26624;
      *(_BYTE *)(a1 + 8) = v15 + 1;
      sub_800B4AD0(a1, 0xBu);
      v11 = a1;
    }
    return sub_80026A04(v11);
  }
  if ( v4 != 3 )
    goto LABEL_36;
  sub_800B42F4((_DWORD *)a1);
  sub_80026A04(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800C33D4(a1);
  return result;
}

