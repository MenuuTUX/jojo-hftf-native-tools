// sub_800E58F4
int __fastcall sub_800E58F4(int a1)
{
  int v3; // $v1
  int v4; // $a0
  int v5; // $v1
  int v6; // $a0
  int v7; // $v1
  int v8; // $v0
  int v9; // $v0
  int v10; // $v1
  char v11; // $v0
  int v12; // $v0
  char v13; // $v0
  int v14; // $v1
  char v15; // $v0
  char v16; // $a0
  char v17; // $v0
  int v18; // $v0
  int v19; // $v1

  if ( sub_800B3348(a1) )
    return sub_800C12CC(a1);
  v3 = *(unsigned __int8 *)(a1 + 8);
  if ( v3 == 1 )
    goto LABEL_14;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return sub_80026A04(a1);
    v4 = *(_DWORD *)(a1 + 112);
    *(_WORD *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 160;
    *(_WORD *)(a1 + 14) = 0;
    v5 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = v4 / 4;
    v6 = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 120) = v5 / 4;
    v7 = *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 116) = v6 / 4;
    *(_DWORD *)(a1 + 124) = v7 / 4;
    sub_80024104(a1, 297);
    *(_BYTE *)(a1 + 398) = 0;
    sub_800268BC(a1, (int)off_800EECA0);
    v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 4);
    if ( v8 != 0 )
      *(_DWORD *)(v8 + 128) = a1;
    v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 7);
    if ( v9 != 0 )
      *(_DWORD *)(v9 + 128) = a1;
LABEL_14:
    if ( *(char *)(a1 + 77) == -1 )
    {
      v10 = *(_DWORD *)(a1 + 108);
      ++*(_BYTE *)(a1 + 8);
      *(_DWORD *)(a1 + 116) = v10;
    }
    *(_WORD *)(a1 + 110) = *(_WORD *)(a1 + 118) + (*((char *)dword_800E9B54 + *(unsigned __int8 *)(a1 + 9)) >> 4);
    sub_80026A04(a1);
    return sub_80026A04(a1);
  }
  if ( v3 == 2 )
  {
    if ( (*(_WORD *)(a1 + 470) & 0x80) != 0 && *(_WORD *)(a1 + 14) == 0 )
    {
      if ( *(_BYTE *)(a1 + 398) != 1 )
      {
        *(_BYTE *)(a1 + 399) = 2;
        *(_BYTE *)(a1 + 398) = 1;
      }
      if ( *(_BYTE *)(a1 + 399) != 0 )
      {
        v11 = *(_BYTE *)(a1 + 399);
        *(_WORD *)(a1 + 14) = 10;
        *(_BYTE *)(a1 + 399) = v11 - 1;
      }
      else
      {
        *(_BYTE *)(a1 + 399) = 2;
        *(_WORD *)(a1 + 14) = 40;
      }
      v12 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
      if ( v12 != 0 )
      {
        *(_DWORD *)(v12 + 128) = a1;
        *(_BYTE *)(v12 + 4) = 0;
      }
      goto LABEL_42;
    }
    if ( (*(_WORD *)(a1 + 470) & 0x10) == 0 || *(_WORD *)(a1 + 14) != 0 )
    {
      if ( (*(_WORD *)(a1 + 470) & 0x20) != 0 && *(_WORD *)(a1 + 14) == 0 )
      {
        if ( *(_BYTE *)(a1 + 398) != 3 )
          *(_WORD *)(a1 + 398) = 3;
        v16 = *(_BYTE *)(a1 + 310);
        *(_WORD *)(a1 + 14) = 40;
        v14 = sub_80025548(v16 + 2, 0, 2);
        v15 = 2;
        if ( v14 != 0 )
        {
          *(_DWORD *)(v14 + 128) = a1;
          goto LABEL_41;
        }
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 398) != 2 )
      {
        *(_BYTE *)(a1 + 399) = 1;
        *(_BYTE *)(a1 + 398) = 2;
      }
      if ( *(_BYTE *)(a1 + 399) != 0 )
      {
        v13 = *(_BYTE *)(a1 + 399);
        *(_WORD *)(a1 + 14) = 10;
        *(_BYTE *)(a1 + 399) = v13 - 1;
      }
      else
      {
        *(_BYTE *)(a1 + 399) = 1;
        *(_WORD *)(a1 + 14) = 40;
      }
      v14 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
      v15 = 1;
      if ( v14 != 0 )
      {
        *(_DWORD *)(v14 + 128) = a1;
LABEL_41:
        *(_BYTE *)(v14 + 4) = v15;
      }
    }
LABEL_42:
    if ( (*(_WORD *)(a1 + 460) & 0x1000) == 0 || *(_WORD *)(a1 + 12) == 0 )
    {
      v17 = *(_BYTE *)(a1 + 8);
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = -16384;
      *(_BYTE *)(a1 + 8) = v17 + 1;
      return sub_800B4AD0(a1, 0xBu);
    }
    if ( (*(_WORD *)(a1 + 472) & 0x2000) != 0 )
    {
      v18 = *(_DWORD *)(a1 + 104);
      v19 = 0x20000;
    }
    else
    {
      v19 = -131072;
      if ( (*(_WORD *)(a1 + 472) & 0x8000) == 0 )
      {
LABEL_50:
        --*(_WORD *)(a1 + 12);
        if ( *(_WORD *)(a1 + 14) != 0 )
          --*(_WORD *)(a1 + 14);
        if ( (*(_WORD *)(a1 + 12) & 1) == 0 )
        {
          *(_BYTE *)(a1 + 9) = (*(_BYTE *)(a1 + 9) + 1) & 0x1F;
          *(_WORD *)(a1 + 110) = *(_WORD *)(a1 + 118) + (*((char *)dword_800E9B54 + *(unsigned __int8 *)(a1 + 9)) >> 4);
        }
        return sub_80026A04(a1);
      }
      v18 = *(_DWORD *)(a1 + 104);
    }
    *(_DWORD *)(a1 + 104) = v18 + v19;
    goto LABEL_50;
  }
  if ( v3 == 3 )
  {
    sub_800B42F4((_DWORD *)a1);
    if ( sub_800C36F4(a1) )
      return sub_800C428C(a1);
    if ( sub_800B2738(a1) )
      return sub_800C33D4(a1);
  }
  return sub_80026A04(a1);
}

