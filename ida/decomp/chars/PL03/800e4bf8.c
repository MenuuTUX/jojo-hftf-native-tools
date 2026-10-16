// sub_800E4BF8
int __fastcall sub_800E4BF8(int a1)
{
  int v2; // $v1
  char v3; // $v1
  int v4; // $v0
  int result; // $v0
  int v6; // $v1
  __int16 v7; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v1
  char *v12; // $s0
  int v13; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = *(char *)(a1 + 78);
    if ( *(_BYTE *)(a1 + 78) == 0 )
      return result;
    v6 = *(unsigned __int8 *)(a1 + 519);
    ++*(_BYTE *)(a1 + 8);
    v7 = *((unsigned __int8 *)&dword_800EA480 + v6);
    v8 = *(unsigned __int8 *)(a1 + 519);
    *(_WORD *)(a1 + 12) = v7;
    *(_DWORD *)(a1 + 112) = SLOWORD(dword_800EA484[*(unsigned __int8 *)(a1 + 519)]) << 8;
    v9 = SHIWORD(dword_800EA484[v8]);
    v10 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 120) = v9 << 8;
    if ( v10 != 0 )
    {
      v11 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 120) = v11;
    }
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    sub_80024104(a1, 275);
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 8) < 2u )
    {
      v3 = *(_BYTE *)(a1 + 186);
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v4 = *(unsigned __int8 *)(a1 + 519);
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 176) = v3;
      sub_800268BC(a1, (int)off_800ED64C[v4 + 12]);
      sub_800BB2A4(a1, 59);
      return sub_800BB30C(a1);
    }
    result = 3;
    if ( v2 != 2 )
    {
      if ( v2 == 3 )
      {
        sub_80026A04(a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800C1F38(a1);
      }
      return result;
    }
  }
  sub_800BB648((_DWORD *)a1);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v12 = &asc_800EA448[((*(unsigned __int8 *)(a1 + 77) - 1) << 24 >> 23) + 4];
    sub_800E8FEC(a1, 0, (unsigned __int8)*v12);
    sub_800BB2A4(a1, v12[1] + 59);
    *(_BYTE *)(a1 + 77) = 0;
  }
  v13 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v13;
  result = v13 << 16;
  if ( result == 0 )
  {
    ++*(_BYTE *)(a1 + 8);
    return sub_800268BC(a1, (int)off_800ED64C[*(unsigned __int8 *)(a1 + 519) + 15]);
  }
  return result;
}

