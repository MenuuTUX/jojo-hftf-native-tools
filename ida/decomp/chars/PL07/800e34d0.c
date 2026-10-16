// sub_800E34D0
int __fastcall sub_800E34D0(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $a0
  int v5; // $v1
  int v6; // $v0
  unsigned int v7; // $a0
  int v8; // $v1
  int v9; // $v1
  char v10; // $v0
  int v11; // $a1
  int v12; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    if ( *(_WORD *)(a1 + 14) == 0 )
    {
      *(_WORD *)(a1 + 14) = 1;
      sub_8002B450(4, 2);
    }
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
      return result;
    }
  }
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_800C7194(v2, 1u, 0);
    v4 = dword_800DF0A4[0];
    v5 = dword_800DF0A4[1];
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 112) = dword_800DF0A4[0];
    *(_DWORD *)(a1 + 120) = v5;
    if ( v6 == 0 )
    {
      *(_DWORD *)(a1 + 112) = -v4;
      *(_DWORD *)(a1 + 120) = -v5;
    }
  }
  v7 = *(unsigned __int8 *)(a1 + 7);
  result = v7 < 2;
  if ( v7 == 1 )
  {
LABEL_24:
    sub_80026A04(a1);
    v9 = *(char *)(a1 + 77);
    result = -1;
    if ( v9 == 2 )
    {
      v10 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 7) = v10 + 1;
      v9 = *(char *)(a1 + 77);
      result = -1;
    }
    if ( v9 == -1 )
      result = sub_800C1F38(a1);
    goto LABEL_28;
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      *(_BYTE *)(a1 + 7) = 1;
      sub_80024104(a1, 273);
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      sub_800BB2A4(a1, 36);
      sub_800BB30C(a1);
      result = sub_800268BC(a1, off_800E8AD0);
    }
    goto LABEL_28;
  }
  result = 2;
  if ( v7 == 2 )
  {
    v8 = *(unsigned __int8 *)(a1 + 8);
    if ( v8 == 1 )
      return sub_800E1BCC(a1, 6);
    if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
    {
      if ( v8 == 2 )
        return sub_800E1BCC(a1, 7);
      if ( v8 == 3 )
        return sub_800E1BCC(a1, 4);
    }
    goto LABEL_24;
  }
LABEL_28:
  v11 = *(_DWORD *)(a1 + 112);
  if ( v11 != 0 )
  {
    result = *(_DWORD *)(a1 + 104) + v11;
    v12 = *(_DWORD *)(a1 + 112) + *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) = result;
    *(_DWORD *)(a1 + 112) = v12;
  }
  return result;
}

