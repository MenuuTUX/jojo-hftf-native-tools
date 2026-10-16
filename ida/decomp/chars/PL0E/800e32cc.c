// sub_800E32CC
int __fastcall sub_800E32CC(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $s2
  __int16 v5; // $v0
  __int16 v6; // $v0
  int v7; // $v1
  int v8; // $v0
  char v9; // $a1
  __int16 v10; // $v0
  char v11; // $a2
  int v12; // $v1
  int v13; // $v0
  __int16 v14; // $v0
  char v15; // $a2
  char v16; // $v0
  __int16 v17; // $v1
  __int16 v18; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(v2 + 304);
  if ( v3 == 1 )
  {
LABEL_14:
    sub_800B428C((_DWORD *)a1);
    v10 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v10;
    if ( v10 == -1 )
    {
      v11 = *(_BYTE *)(a1 + 50);
      *(_WORD *)(a1 + 12) = 3;
      sub_800C9608(a1, 8, v11 + 2);
    }
    if ( *(_BYTE *)(a1 + 77) == 0 )
      return sub_80026A04(a1);
    ++*(_BYTE *)(a1 + 7);
    sub_80024104(a1, 290);
    v12 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 116) = dword_800E68D8;
    *(_DWORD *)(a1 + 124) = dword_800E68DC;
    if ( v12 != 0 )
    {
      *(_DWORD *)(a1 + 112) = dword_800E68D0;
      v13 = dword_800E68D4;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -dword_800E68D0;
      v13 = -dword_800E68D4;
    }
    *(_DWORD *)(a1 + 120) = v13;
    goto LABEL_21;
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return sub_80026A04(a1);
    v5 = *(_WORD *)(a1 + 132);
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 30) = v5;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    v6 = *(_WORD *)(v2 + 110);
    *(_WORD *)(a1 + 12) = 4;
    v7 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 110) = v6 + 80;
    *(_DWORD *)(a1 + 116) = dword_800E68C8;
    *(_DWORD *)(a1 + 124) = dword_800E68CC;
    if ( v7 != 0 )
    {
      *(_DWORD *)(a1 + 112) = dword_800E68C0;
      v8 = dword_800E68C4;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -dword_800E68C0;
      v8 = -dword_800E68C4;
    }
    *(_DWORD *)(a1 + 120) = v8;
    v9 = 49;
    if ( *(_BYTE *)(a1 + 8) == 0 )
      v9 = 28;
    sub_800BB2A4(a1, v9);
    sub_800BB30C(a1);
    sub_800268BC(a1, (int)off_800EC23C);
    goto LABEL_14;
  }
  if ( v3 != 2 )
  {
    if ( v3 != 3 )
      return sub_80026A04(a1);
    goto LABEL_26;
  }
LABEL_21:
  if ( *(_BYTE *)(a1 + 77) != 2 )
  {
    v14 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v14;
    if ( v14 == -1 )
    {
      v15 = *(_BYTE *)(a1 + 50);
      *(_WORD *)(a1 + 12) = 3;
      sub_800C9608(a1, 8, v15 + 2);
    }
    sub_800B428C((_DWORD *)a1);
    return sub_80026A04(a1);
  }
  v16 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 77) = 0;
  *(_BYTE *)(a1 + 7) = v16 + 1;
LABEL_26:
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 1) = (byte_80066C60 & 1) == 0;
    v17 = *(_WORD *)(a1 + 238) - 7;
    v18 = *(_WORD *)(a1 + 240) + 7;
    *(_WORD *)(a1 + 240) = v18;
    *(_WORD *)(a1 + 238) = v17;
    if ( v18 >= 128 )
      *(_WORD *)(a1 + 240) = 127;
    result = 63;
    if ( *(__int16 *)(a1 + 238) < 0 )
    {
      *(_BYTE *)a1 = 0;
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(v2 + 517) = 0;
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_BYTE *)(v4 + 32) = 0;
      return result;
    }
  }
  return sub_80026A04(a1);
}

