// sub_800FED04
int __fastcall sub_800FED04(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int v4; // $s3
  int v5; // $s4
  int result; // $v0
  int v7; // $v0
  __int16 v8; // $v0
  int v9; // $a0
  int v10; // $a1
  int v11; // $v1
  int v12; // $v0
  int v13; // $v0
  bool v14; // dc
  char v15; // $v0
  int v16; // $v1
  int v17; // $v1
  int v18; // $a0
  int v19; // $v1
  int v20; // $v0
  int v21; // $v1
  int v22; // $a0
  int v23; // $v1
  char v24; // $v0
  __int16 v25; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_DWORD *)(v2 + 380);
  v5 = *(_DWORD *)(v2 + 384);
  if ( byte_80066CA2 != 0 )
  {
    result = *(__int16 *)(a1 + 362);
    if ( result <= 0 )
      *(_WORD *)(a1 + 256) = 0;
    return result;
  }
  if ( *(_BYTE *)(v2 + 509) != 0 )
  {
    if ( *(_BYTE *)(v4 + 517) != 0 )
      v8 = *(_WORD *)(v5 + 106);
    else
      v8 = *(_WORD *)(v4 + 106);
    if ( (unsigned __int16)(v8 - *(_WORD *)(a1 + 106) + 24) < 0x31u )
      *(_BYTE *)(a1 + 4) = 1;
  }
  else if ( *(_BYTE *)(a1 + 4) == 0 )
  {
    if ( *(_BYTE *)(a1 + 3) != 0 )
    {
      if ( *(_BYTE *)(a1 + 3) == 1 )
        v7 = *(_WORD *)(v2 + 460) & 0x10;
      else
        v7 = *(_WORD *)(v2 + 460) & 0x20;
      if ( v7 == 0 )
        *(_BYTE *)(a1 + 4) = 1;
    }
    else if ( (*(_WORD *)(v2 + 460) & 0x80) == 0 )
    {
      *(_BYTE *)(a1 + 4) = 1;
    }
  }
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    v9 = a1;
    if ( *(_BYTE *)(v2 + 6) != 0 || *(_BYTE *)(v3 + 6) != 0 )
      goto LABEL_37;
    if ( *(__int16 *)(a1 + 362) <= 0 )
    {
      v9 = a1;
      goto LABEL_37;
    }
    v9 = a1;
    if ( *(_BYTE *)(v2 + 5) != 1 )
      goto LABEL_37;
    if ( *(_BYTE *)(v3 + 5) != 1 )
    {
      v9 = a1;
      goto LABEL_37;
    }
    v11 = *(_DWORD *)(a1 + 264);
    if ( v11 != 0 )
    {
      v12 = *(__int16 *)(a1 + 106);
      *(_DWORD *)(a1 + 264) = 0;
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 11) = v12 >= *(__int16 *)(v11 + 106);
      sub_800268BC(a1, off_80102394);
    }
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      sub_80026A04(a1);
      result = -2146435072;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      *(_BYTE *)(a1 + 8) = 0;
      v10 = off_80102398;
      return sub_800268BC(a1, v10);
    }
    v13 = *(unsigned __int8 *)(a1 + 7);
    v14 = v13 != 0;
    v15 = v13 + 1;
    if ( !v14 )
    {
      *(_BYTE *)(a1 + 7) = v15;
      *(_DWORD *)(a1 + 116) = 0x10000;
      *(_DWORD *)(a1 + 124) = -2048;
    }
    if ( *(_BYTE *)(a1 + 7) != 1 )
    {
      v25 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v25;
      v14 = v25 != -1;
      result = 3;
      if ( !v14 )
      {
        *(_BYTE *)(a1 + 5) = 3;
        return sub_80025A50(a1, 2u);
      }
      return result;
    }
    sub_800B42F4((_DWORD *)a1);
    v16 = *(_DWORD *)(a1 + 124);
    if ( v16 == -2048 )
    {
      if ( *(_DWORD *)(a1 + 116) == -65536 )
      {
        *(_DWORD *)(a1 + 124) = 2048;
        goto LABEL_57;
      }
      v16 = *(_DWORD *)(a1 + 124);
    }
    if ( v16 == 2048 && *(_DWORD *)(a1 + 116) == 0x10000 )
      *(_DWORD *)(a1 + 124) = -2048;
LABEL_57:
    if ( *(_BYTE *)(v4 + 517) != 0 )
    {
      v21 = *(unsigned __int16 *)(v5 + 106);
      v22 = *(unsigned __int16 *)(a1 + 106);
      v14 = (unsigned __int16)(v21 - v22 + 16) < 0x21u;
      v23 = v21 << 16;
      if ( !v14 )
      {
        if ( v22 << 16 < v23 )
        {
          v20 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
          goto LABEL_65;
        }
LABEL_64:
        v20 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
        goto LABEL_65;
      }
    }
    else
    {
      v17 = *(unsigned __int16 *)(v4 + 106);
      v18 = *(unsigned __int16 *)(a1 + 106);
      v14 = (unsigned __int16)(v17 - v18 + 16) < 0x21u;
      v19 = v17 << 16;
      if ( !v14 )
      {
        if ( v18 << 16 < v19 )
        {
          v20 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
LABEL_65:
          *(_DWORD *)(a1 + 104) = v20;
          goto LABEL_66;
        }
        goto LABEL_64;
      }
    }
LABEL_66:
    if ( *(_BYTE *)(a1 + 4) != 0
      || (LOWORD(result) = *(_WORD *)(a1 + 12) - 1,
          *(_WORD *)(a1 + 12) = result,
          (__int16)(result = (__int16)result) == -1) )
    {
      *(_BYTE *)(a1 + 1) = 0;
      sub_80024104(v2, 296);
      v24 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 9;
      *(_BYTE *)(a1 + 7) = v24 + 1;
      sub_800268BC(a1, off_8010238C);
      return sub_800FF2AC(a1);
    }
    return result;
  }
  if ( *(_BYTE *)(v2 + 6) == 1 )
  {
LABEL_24:
    v9 = a1;
    goto LABEL_37;
  }
  v9 = a1;
  if ( *(_BYTE *)(v3 + 6) == 1 )
  {
LABEL_37:
    *(_BYTE *)(a1 + 5) = 2;
    sub_80025A50(v9, 2u);
    v10 = off_80102390;
    return sub_800268BC(a1, v10);
  }
  if ( *(_BYTE *)(v2 + 5) != 1 || *(_BYTE *)(v3 + 5) != 1 )
    goto LABEL_24;
  if ( *(_DWORD *)(a1 + 116) != 0 )
    return sub_800B428C((_DWORD *)a1);
  ++*(_BYTE *)(a1 + 6);
  result = dword_800FFC98[*(unsigned __int8 *)(a1 + 3)];
  *(_DWORD *)(a1 + 112) = result;
  return result;
}

