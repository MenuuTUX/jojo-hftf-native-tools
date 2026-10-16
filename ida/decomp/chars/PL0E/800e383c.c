// sub_800E383C
int __fastcall sub_800E383C(int a1)
{
  int v2; // $v1
  int v3; // $a0
  __int16 v4; // $v0
  __int16 v5; // $v0
  int v6; // $a0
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

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 != 1 )
  {
    if ( v2 >= 2 )
    {
      if ( v2 != 2 )
      {
        if ( v2 != 3 )
          return sub_80026A04(a1);
        goto LABEL_23;
      }
      goto LABEL_19;
    }
    v4 = *(_WORD *)(a1 + 132);
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 30) = v4;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    v5 = *(_WORD *)(v3 + 110);
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 110) = v5 + 80;
    *(_DWORD *)(a1 + 116) = dword_800E6908;
    v7 = dword_800E690C;
    *(_WORD *)(a1 + 12) = 3;
    *(_DWORD *)(a1 + 124) = v7;
    if ( v6 != 0 )
    {
      *(_DWORD *)(a1 + 112) = dword_800E6900;
      v8 = dword_800E6904;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -dword_800E6900;
      v8 = -dword_800E6904;
    }
    *(_DWORD *)(a1 + 120) = v8;
    v9 = 51;
    if ( *(_BYTE *)(a1 + 8) == 0 )
      v9 = 30;
    sub_800BB2A4(a1, v9);
    sub_800BB30C(a1);
    sub_800268BC(a1, (int)off_800EC244);
  }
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
  *(_DWORD *)(a1 + 116) = dword_800E6918;
  *(_DWORD *)(a1 + 124) = dword_800E691C;
  if ( v12 != 0 )
  {
    *(_DWORD *)(a1 + 112) = dword_800E6910;
    v13 = dword_800E6914;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -dword_800E6910;
    v13 = -dword_800E6914;
  }
  *(_DWORD *)(a1 + 120) = v13;
LABEL_19:
  if ( *(_BYTE *)(a1 + 77) == 2 )
  {
    v16 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 7) = v16 + 1;
LABEL_23:
    if ( *(char *)(a1 + 77) == -1 )
      sub_800E445C(a1);
    return sub_80026A04(a1);
  }
  sub_800B428C((_DWORD *)a1);
  v14 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v14;
  if ( v14 == -1 )
  {
    v15 = *(_BYTE *)(a1 + 50);
    *(_WORD *)(a1 + 12) = 3;
    sub_800C9608(a1, 8, v15 + 2);
  }
  return sub_80026A04(a1);
}

