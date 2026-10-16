// sub_800F8DC8
int __fastcall sub_800F8DC8(int a1)
{
  int v2; // $v1
  int v3; // $a0
  __int16 v4; // $v0
  __int16 v5; // $v0
  int v6; // $v1
  int v7; // $v0
  char v8; // $a1
  __int16 v9; // $v0
  char v10; // $a2
  int v11; // $v1
  int v12; // $v0
  __int16 v13; // $v0
  char v14; // $a2
  char v15; // $v0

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
        goto LABEL_24;
      }
      goto LABEL_19;
    }
    v4 = *(_WORD *)(a1 + 132);
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 30) = v4;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    v5 = *(_WORD *)(v3 + 110);
    *(_WORD *)(a1 + 12) = 3;
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 110) = v5 + 80;
    *(_DWORD *)(a1 + 116) = dword_800FC0E8;
    *(_DWORD *)(a1 + 124) = dword_800FC0EC;
    if ( v6 != 0 )
    {
      *(_DWORD *)(a1 + 112) = dword_800FC0E0;
      v7 = dword_800FC0E4;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -dword_800FC0E0;
      v7 = -dword_800FC0E4;
    }
    *(_DWORD *)(a1 + 120) = v7;
    v8 = 50;
    if ( *(_BYTE *)(a1 + 8) == 0 )
      v8 = 29;
    sub_800BB2A4(a1, v8);
    sub_800BB30C(a1);
    sub_800268BC(a1, off_80101A40);
  }
  sub_800B428C((_DWORD *)a1);
  v9 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v9;
  if ( v9 == -1 )
  {
    v10 = *(_BYTE *)(a1 + 50);
    *(_WORD *)(a1 + 12) = 3;
    sub_800C9608(a1, 8, v10 + 2);
  }
  if ( *(_BYTE *)(a1 + 77) == 0 )
    return sub_80026A04(a1);
  ++*(_BYTE *)(a1 + 7);
  sub_80024104(a1, 290);
  v11 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 116) = dword_800FC0F8;
  *(_DWORD *)(a1 + 124) = dword_800FC0FC;
  if ( v11 != 0 )
  {
    *(_DWORD *)(a1 + 112) = dword_800FC0F0;
    v12 = dword_800FC0F4;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -dword_800FC0F0;
    v12 = -dword_800FC0F4;
  }
  *(_DWORD *)(a1 + 120) = v12;
LABEL_19:
  if ( *(_BYTE *)(a1 + 77) == 2 )
  {
    v15 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 7) = v15 + 1;
LABEL_24:
    if ( *(char *)(a1 + 77) == -1 )
      sub_800F9C5C(a1);
    return sub_80026A04(a1);
  }
  v13 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v13;
  if ( v13 == -1 )
  {
    v14 = *(_BYTE *)(a1 + 50);
    *(_WORD *)(a1 + 12) = 3;
    sub_800C9608(a1, 8, v14 + 2);
  }
  sub_800B428C((_DWORD *)a1);
  return sub_80026A04(a1);
}

