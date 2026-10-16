// sub_800E9EF8
int __fastcall sub_800E9EF8(int a1)
{
  int v1; // $s0
  int v2; // $s1
  int v3; // $v1
  int v4; // $s2
  char v5; // $a2
  int v6; // $a0
  int v7; // $v1
  int v8; // $v0
  int v9; // $v0
  int v10; // $a0
  int v11; // kr04_4
  __int16 v12; // $v0
  int v13; // $v1
  int v14; // $v1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(a1 + 6);
  v4 = *(_DWORD *)(v2 + 380);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  if ( v3 == 0 )
  {
    *(_BYTE *)(a1 + 6) = 1;
    *(_DWORD *)(a1 + 124) = 4096;
    *(_DWORD *)(a1 + 116) = -524288;
  }
  v5 = *(_BYTE *)(a1 + 6);
  if ( v5 == 1 )
  {
    if ( *(__int16 *)(a1 + 110) < 65 )
    {
      *(_BYTE *)(a1 + 6) = v5 + 1;
      *(_WORD *)(a1 + 110) = 64;
      *(_WORD *)(a1 + 12) = 90;
      sub_800268BC(a1, (int)off_800EE36C);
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
  }
  else if ( v5 == 2 )
  {
    if ( *(_WORD *)(a1 + 12) == 0 )
    {
      *(_BYTE *)(a1 + 6) = v5 + 1;
      sub_80024104(v2, 303);
      v8 = *(unsigned __int8 *)(v1 + 11);
      *(_DWORD *)(v1 + 116) = 0;
      *(_DWORD *)(v1 + 112) = 0;
      if ( v8 != 0 )
        LOWORD(v9) = *((char *)dword_800EAD30 + 2 * *(char *)(v4 + 311));
      else
        v9 = -*((char *)dword_800EAD30 + 2 * *(char *)(v4 + 311));
      *(_WORD *)(v1 + 114) = v9;
      v10 = *(_DWORD *)(v1 + 112);
      *(_WORD *)(v1 + 118) = *((char *)dword_800EAD30 + 2 * *(char *)(v4 + 311) + 1) + 64;
      v11 = *(_DWORD *)(v1 + 116);
      *(_DWORD *)(v1 + 112) = v10 / 24;
      *(_DWORD *)(v1 + 116) = v11 / 24;
      sub_800268BC(v1, (int)off_800EE384);
    }
    a1 = v1;
    --*(_WORD *)(v1 + 12);
  }
  else
  {
    if ( *(_WORD *)(a1 + 238) != 0 )
    {
      v12 = *(_WORD *)(a1 + 240) - 3;
      *(_WORD *)(a1 + 238) = v12;
      v13 = *(char *)(a1 + 238);
      *(_WORD *)(a1 + 240) = v12;
      if ( v13 < 0 )
      {
        *(_WORD *)(a1 + 240) = 0;
        *(_WORD *)(a1 + 238) = 0;
      }
    }
    else
    {
      ++*(_BYTE *)(a1 + 5);
    }
    v14 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 108) = v14;
  }
  return sub_80026A04(a1);
}

