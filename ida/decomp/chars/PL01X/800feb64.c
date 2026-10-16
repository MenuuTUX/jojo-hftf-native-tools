// sub_800FEB64
int __fastcall sub_800FEB64(int a1)
{
  int v1; // $s0
  int v2; // $s1
  int v3; // $v1
  int v4; // $s2
  int result; // $v0
  int v6; // $a0
  int v7; // $v1
  char v8; // $v0
  int v9; // $v0
  int v10; // $v0
  int v11; // $a0
  int v12; // kr04_4
  __int16 v13; // $v0
  int v14; // $v1
  int v15; // $v1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(a1 + 6);
  v4 = *(_DWORD *)(v2 + 380);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  if ( v3 == 1 )
  {
LABEL_7:
    if ( *(__int16 *)(a1 + 110) < 65 )
    {
      *(_WORD *)(a1 + 110) = 64;
      v8 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 12) = 90;
      *(_BYTE *)(a1 + 6) = v8 + 1;
      sub_800268BC(a1, (int)off_801032FC);
      sub_80024104(v2, 268);
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 116);
      v7 = v6 + *(_DWORD *)(v1 + 124);
      *(_DWORD *)(v1 + 108) += v6;
      *(_DWORD *)(v1 + 116) = v7;
    }
    a1 = v1;
    return sub_80026A04(a1);
  }
  if ( v3 < 2 )
  {
    *(_DWORD *)(a1 + 124) = 4096;
    *(_BYTE *)(a1 + 6) = 1;
    *(_DWORD *)(a1 + 116) = -524288;
    goto LABEL_7;
  }
  result = 3;
  if ( v3 == 2 )
  {
    if ( *(_WORD *)(a1 + 12) == 0 )
    {
      *(_BYTE *)(a1 + 6) = 3;
      sub_80024104(v2, 303);
      v9 = *(unsigned __int8 *)(v1 + 11);
      *(_DWORD *)(v1 + 116) = 0;
      *(_DWORD *)(v1 + 112) = 0;
      if ( v9 != 0 )
        LOWORD(v10) = *((char *)dword_800FFA08 + 2 * *(char *)(v4 + 311));
      else
        v10 = -*((char *)dword_800FFA08 + 2 * *(char *)(v4 + 311));
      *(_WORD *)(v1 + 114) = v10;
      v11 = *(_DWORD *)(v1 + 112);
      *(_WORD *)(v1 + 118) = *((char *)dword_800FFA08 + 2 * *(char *)(v4 + 311) + 1) + 64;
      v12 = *(_DWORD *)(v1 + 116);
      *(_DWORD *)(v1 + 112) = v11 / 24;
      *(_DWORD *)(v1 + 116) = v12 / 24;
      sub_800268BC(v1, (int)off_80103314);
    }
    a1 = v1;
    --*(_WORD *)(v1 + 12);
    return sub_80026A04(a1);
  }
  if ( v3 == 3 )
  {
    if ( *(_WORD *)(a1 + 238) != 0 )
    {
      v13 = *(_WORD *)(a1 + 240) - 3;
      *(_WORD *)(a1 + 238) = v13;
      v14 = *(char *)(a1 + 238);
      *(_WORD *)(a1 + 240) = v13;
      if ( v14 < 0 )
      {
        *(_WORD *)(a1 + 240) = 0;
        *(_WORD *)(a1 + 238) = 0;
      }
    }
    else
    {
      ++*(_BYTE *)(a1 + 5);
    }
    v15 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 108) = v15;
    return sub_80026A04(a1);
  }
  return result;
}

