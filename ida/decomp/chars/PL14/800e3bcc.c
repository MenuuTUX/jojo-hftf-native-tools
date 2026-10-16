// sub_800E3BCC
int __fastcall sub_800E3BCC(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $s2
  int v5; // $v1
  int v6; // $v0
  char v7; // $a1
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v0
  int v12; // $a0
  int v13; // $a1
  int v14; // $v1
  char v15; // $v0
  int v16; // $v1
  int v17; // $v0
  int v18; // $v1
  int v19; // $v0
  int v20; // $v1
  int v21; // $v0
  int v22; // $a0
  int v23; // $a1
  char v24; // $v0
  __int16 v25; // $v1
  __int16 v26; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(v2 + 304);
  if ( v3 == 1 )
  {
LABEL_14:
    v8 = *(_DWORD *)(a1 + 112);
    v9 = *(_DWORD *)(a1 + 104) + v8;
    v10 = v8 + *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) = v9;
    v11 = *(_DWORD *)(a1 + 108);
    v12 = *(_DWORD *)(a1 + 116);
    v13 = *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 112) = v10;
    *(_DWORD *)(a1 + 116) = v12 + v13;
    v14 = *(char *)(a1 + 77);
    *(_DWORD *)(a1 + 108) = v11 + v12;
    if ( v14 != 1 )
      return sub_80026A04(a1);
    v15 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 7) = v15 + 1;
    sub_80024104(a1, 290);
    v16 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 116) = dword_800E88F4;
    *(_DWORD *)(a1 + 124) = dword_800E88F8;
    if ( v16 != 0 )
    {
      *(_DWORD *)(a1 + 112) = dword_800E88EC;
      v17 = dword_800E88F0;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -dword_800E88EC;
      v17 = -dword_800E88F0;
    }
    *(_DWORD *)(a1 + 120) = v17;
    goto LABEL_19;
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return sub_80026A04(a1);
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    v5 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 80;
    *(_DWORD *)(a1 + 116) = dword_800E88E4;
    *(_DWORD *)(a1 + 124) = dword_800E88E8;
    if ( v5 != 0 )
    {
      *(_DWORD *)(a1 + 112) = dword_800E88DC;
      v6 = dword_800E88E0;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -dword_800E88DC;
      v6 = -dword_800E88E0;
    }
    *(_DWORD *)(a1 + 120) = v6;
    v7 = 49;
    if ( *(_BYTE *)(a1 + 8) == 0 )
      v7 = 28;
    sub_800BB2A4(a1, v7);
    sub_800BB30C(a1);
    sub_800268BC(a1, (int)off_800EAB6C);
    goto LABEL_14;
  }
  if ( v3 == 2 )
  {
LABEL_19:
    if ( *(_BYTE *)(a1 + 77) != 2 )
    {
      v18 = *(_DWORD *)(a1 + 112);
      v19 = *(_DWORD *)(a1 + 104) + v18;
      v20 = v18 + *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 104) = v19;
      v21 = *(_DWORD *)(a1 + 108);
      v22 = *(_DWORD *)(a1 + 116);
      v23 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 112) = v20;
      *(_DWORD *)(a1 + 108) = v21 + v22;
      *(_DWORD *)(a1 + 116) = v22 + v23;
      return sub_80026A04(a1);
    }
    v24 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 7) = v24 + 1;
    goto LABEL_22;
  }
  if ( v3 != 3 )
    return sub_80026A04(a1);
LABEL_22:
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 1) = (byte_80066C60 & 1) == 0;
    v25 = *(_WORD *)(a1 + 238) - 7;
    v26 = *(_WORD *)(a1 + 240) + 7;
    *(_WORD *)(a1 + 240) = v26;
    *(_WORD *)(a1 + 238) = v25;
    if ( v26 >= 128 )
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

