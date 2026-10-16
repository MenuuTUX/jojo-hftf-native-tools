// sub_800E2A90
int __fastcall sub_800E2A90(int a1)
{
  _WORD *v2; // $s2
  _WORD *v3; // $s3
  int v4; // $s1
  _WORD *v5; // $s4
  char v6; // $v0
  int result; // $v0
  int v8; // $a0
  int v9; // $v1
  int v10; // $v0
  unsigned int v11; // $a0
  int v12; // $v1
  int v13; // $v1
  char v14; // $v0
  int v15; // $a1
  int v16; // $v1

  v2 = (_WORD *)(a1 + 744);
  v3 = (_WORD *)(a1 + 758);
  v4 = *(_DWORD *)(a1 + 368);
  v5 = (_WORD *)(a1 + 772);
  if ( *(_BYTE *)(a1 + 8) != 0 )
    goto LABEL_9;
  if ( sub_800B9BEC(a1, (__int16 *)dword_800E57B0, (_WORD *)(a1 + 744)) != 0 )
  {
    *(_WORD *)(a1 + 616) = 0;
    *(_BYTE *)(v4 + 519) = *(_BYTE *)(v4 + 520);
    v6 = 1;
LABEL_8:
    *(_BYTE *)(a1 + 8) = v6;
    goto LABEL_9;
  }
  if ( sub_800B9BEC(a1, (__int16 *)dword_800E57C0, v3) != 0 )
  {
    *(_WORD *)(a1 + 616) = 0;
    *(_BYTE *)(v4 + 519) = *(_BYTE *)(v4 + 520);
    v6 = 2;
    goto LABEL_8;
  }
  if ( sub_800B9BEC(a1, (__int16 *)dword_800E57D0, v5) != 0 )
  {
    *(_WORD *)(a1 + 616) = 0;
    *(_BYTE *)(v4 + 519) = *(_BYTE *)(v4 + 520);
    v6 = 3;
    goto LABEL_8;
  }
LABEL_9:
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
    sub_800C7194(v4, 1u, 0);
    v8 = dword_800DF0A4[0];
    v9 = dword_800DF0A4[1];
    v10 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 112) = dword_800DF0A4[0];
    *(_DWORD *)(a1 + 120) = v9;
    if ( v10 == 0 )
    {
      *(_DWORD *)(a1 + 112) = -v8;
      *(_DWORD *)(a1 + 120) = -v9;
    }
  }
  v11 = *(unsigned __int8 *)(a1 + 7);
  result = v11 < 2;
  if ( v11 == 1 )
  {
LABEL_32:
    sub_80026A04(a1);
    v13 = *(char *)(a1 + 77);
    result = -1;
    if ( v13 == 2 )
    {
      v14 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 7) = v14 + 1;
      v13 = *(char *)(a1 + 77);
      result = -1;
    }
    if ( v13 == -1 )
      result = sub_800C1F38(a1);
    goto LABEL_36;
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      *(_BYTE *)(a1 + 7) = 1;
      sub_80024104(a1, 273);
      *(_BYTE *)(a1 + 8) = 0;
      *v2 = 0;
      *v3 = 0;
      *v5 = 0;
      *(_WORD *)(a1 + 616) = 32;
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      sub_800BB2A4(a1, 36);
      sub_800BB30C(a1);
      result = sub_800268BC(a1, off_800E8AD0);
    }
    goto LABEL_36;
  }
  result = 2;
  if ( v11 == 2 )
  {
    v12 = *(unsigned __int8 *)(a1 + 8);
    if ( v12 == 1 )
      return sub_800E1BCC(a1, 6);
    if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
    {
      if ( v12 == 2 )
        return sub_800E1BCC(a1, 7);
      if ( v12 == 3 )
        return sub_800E1BCC(a1, 4);
    }
    goto LABEL_32;
  }
LABEL_36:
  v15 = *(_DWORD *)(a1 + 112);
  if ( v15 != 0 )
  {
    result = *(_DWORD *)(a1 + 104) + v15;
    v16 = *(_DWORD *)(a1 + 112) + *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) = result;
    *(_DWORD *)(a1 + 112) = v16;
  }
  return result;
}

