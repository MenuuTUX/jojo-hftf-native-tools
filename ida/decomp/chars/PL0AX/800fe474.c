// sub_800FE474
int __fastcall sub_800FE474(int a1)
{
  _WORD *v2; // $s5
  int v3; // $s3
  int v4; // $v1
  int v5; // $s1
  int v6; // $s4
  bool v7; // dc
  char v8; // $v1
  int v9; // $v1
  int v10; // $v0
  int v11; // $a0
  int v12; // $v1
  int result; // $v0
  int v14; // $a0
  int v15; // $v1
  int v16; // $v0
  int v17; // $v1
  int v18; // $a0
  int v19; // $v1
  int v20; // $v0
  int v21; // $v1
  int v22; // $v0
  int v23; // $a1
  int v24; // $v0
  char v25; // $v0
  __int16 v26; // $v1

  v2 = (_WORD *)(a1 + 136);
  v3 = *(_DWORD *)(a1 + 128);
  v4 = *(unsigned __int8 *)(a1 + 6);
  v5 = *(_DWORD *)(v3 + 368);
  v6 = *(_DWORD *)(v5 + 380);
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    *(_WORD *)(a1 + 240) += 8;
    v7 = *(unsigned __int16 *)(a1 + 240) < 0x3Fu;
    *(_WORD *)(a1 + 238) -= 8;
    if ( !v7 )
    {
      v8 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 238) = 63;
      *(_BYTE *)(a1 + 176) = 0;
      *(_BYTE *)(a1 + 6) = v8 + 1;
    }
    goto LABEL_45;
  }
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      sub_800B42D0((_DWORD *)a1);
      result = 8;
      if ( *(_DWORD *)(a1 + 112) != 0 )
        return result;
      v18 = -1572864;
      *(_WORD *)(a1 + 12) = 8;
      v19 = *(unsigned __int8 *)(a1 + 11);
      ++*(_BYTE *)(a1 + 6);
      if ( v19 != 0 )
        v18 = 1572864;
      v20 = *(unsigned __int8 *)(a1 + 11);
      v21 = -65536;
      *(_DWORD *)(a1 + 112) = v18;
      if ( v20 != 0 )
        v21 = 0x10000;
      *(_DWORD *)(a1 + 120) = v21;
      *(_DWORD *)(a1 + 116) = 0;
      if ( *(_BYTE *)(v6 + 311) == 5 )
        *(_DWORD *)(a1 + 116) = dword_800FF8C4[*(unsigned __int8 *)(a1 + 4)];
      goto LABEL_45;
    }
    if ( v4 != 3 )
    {
      if ( v4 == 4 )
      {
        sub_80026A04(a1);
        result = *(unsigned __int8 *)(v3 + 543);
        if ( result != 2 )
          return result;
        v25 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 176) = -125;
        *(_BYTE *)(a1 + 6) = v25 + 1;
        sub_800268BC(a1, (int)off_80102964);
      }
      goto LABEL_45;
    }
    v22 = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = v22;
      result = v22 << 16;
      if ( result == 0 )
        return (int)sub_80024104(v3, 296);
      return result;
    }
    *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
    sub_800B42D0((_DWORD *)a1);
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v5 + 106) )
      {
LABEL_45:
        result = 5;
        if ( *(_BYTE *)(a1 + 6) == 5 )
        {
          result = *(unsigned __int16 *)(a1 + 238) + 4;
          v26 = *(_WORD *)(a1 + 240) - 4;
          *(_WORD *)(a1 + 240) = v26;
          *(_WORD *)(a1 + 238) = result;
          if ( v26 < 0 )
            return sub_800FF0FC(a1);
        }
        return result;
      }
    }
    else if ( *(__int16 *)(v5 + 106) < *(__int16 *)(a1 + 106) )
    {
      goto LABEL_45;
    }
    if ( *(_BYTE *)(v6 + 311) == 5 )
      *(_WORD *)(a1 + 110) = aKnkaD_0[*(unsigned __int8 *)(a1 + 4)] + 35;
    ++*(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v5 + 106) + *v2;
    sub_800C7CE0();
    *(_WORD *)(a1 + 12) = 40;
    sub_8002B450(4, 1);
    if ( *(_BYTE *)(a1 + 8) != 0 )
      v23 = 4;
    else
      v23 = 3;
    sub_800BC384(v5, v23);
    sub_80029714((unsigned __int8 *)v3, 0xDu, 8);
    sub_800C80F8(a1, 3, 0, 0, 12);
    sub_80024104(v6, 58);
    ++*(_BYTE *)(v3 + 396);
    sub_800268BC(a1, (int)off_80102920);
    v24 = sub_80025548(*(_BYTE *)(v5 + 310) + 2, 0, 2);
    if ( v24 != 0 )
    {
      *(_BYTE *)(v24 + 4) = 0;
      *(_DWORD *)(v24 + 128) = a1;
    }
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v6 + 50) + 1;
    goto LABEL_45;
  }
  sub_800B42F4((_DWORD *)a1);
  v9 = *(_DWORD *)(a1 + 116);
  v10 = *(_DWORD *)(a1 + 112);
  if ( v9 == v10 )
  {
    v11 = 4096;
    if ( v9 > 0 )
    {
      v11 = -4096;
      v10 = *(_DWORD *)(a1 + 112);
    }
    v12 = 0x10000;
    *(_DWORD *)(a1 + 124) = v11;
    if ( v10 > 0 )
      v12 = -65536;
    *(_DWORD *)(a1 + 112) = v12;
  }
  result = 1;
  if ( *(_BYTE *)(v3 + 543) == 1 )
  {
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result == -1 )
    {
      v14 = 327680;
      v15 = *(unsigned __int8 *)(a1 + 11);
      ++*(_BYTE *)(a1 + 6);
      if ( v15 != 0 )
        v14 = -327680;
      v16 = *(unsigned __int8 *)(a1 + 11);
      v17 = -16384;
      *(_DWORD *)(a1 + 112) = v14;
      if ( v16 != 0 )
        v17 = 0x4000;
      *(_DWORD *)(a1 + 120) = v17;
      goto LABEL_45;
    }
  }
  return result;
}

