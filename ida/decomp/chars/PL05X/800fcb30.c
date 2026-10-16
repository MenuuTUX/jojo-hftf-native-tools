// sub_800FCB30
int __fastcall sub_800FCB30(int a1)
{
  int result; // $v0
  int v3; // $s3
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int i; // $s2
  int v8; // $v0
  int v9; // $s0
  int v10; // $a0
  char v11; // $a1
  int *v12; // $a1
  int v13; // $v0
  int v14; // $a0
  int v15; // $a1
  int v16; // $v1

  v3 = *(_DWORD *)(a1 + 128);
  if ( result != 0 )
    return result;
  v4 = *(unsigned __int8 *)(a1 + 6);
  v5 = v4 != 0;
  v6 = v4 + 1;
  if ( !v5 )
  {
    *(_BYTE *)(a1 + 6) = v6;
    for ( i = 0; i < 2; ++i )
    {
      v8 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 1, 9);
      v9 = v8;
      if ( v8 != 0 )
      {
        *(_DWORD *)(v8 + 128) = v3;
        *(_BYTE *)(v8 + 4) = 0;
        *(_BYTE *)(v8 + 11) = *(_BYTE *)(a1 + 11);
        *(_WORD *)(v8 + 106) = *(_WORD *)(a1 + 106) + (sub_80025BF8() & 0xF) - 7;
        *(_WORD *)(v9 + 110) = *(_WORD *)(a1 + 110) + (sub_80025BF8() & 0xF) - 7;
      }
    }
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      v10 = a1;
      if ( *(_BYTE *)(a1 + 4) == 1 )
        v11 = 45;
      else
        v11 = 53;
    }
    else
    {
      v10 = a1;
      v11 = 44;
    }
    sub_800BB2A4(v10, v11);
    sub_800258F0(a1, 2u);
  }
  if ( *(_BYTE *)(a1 + 6) != 1 )
  {
    v14 = a1;
    if ( *(char *)(a1 + 77) == -1 )
      ++*(_BYTE *)(a1 + 5);
    return sub_80026A04(v14);
  }
  if ( *(__int16 *)(a1 + 110) >= 35 && *(_BYTE *)(a1 + 313) == 0 && (*(_DWORD *)(v3 + 4) & 0xFFFF00) == 0x100 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v13 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    else
      v13 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = v13;
    v14 = a1;
    v15 = *(_DWORD *)(a1 + 116);
    v16 = v15 + *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 108) += v15;
    *(_DWORD *)(a1 + 116) = v16;
    return sub_80026A04(v14);
  }
  ++*(_BYTE *)(a1 + 5);
  sub_80025A50(a1, 2u);
  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) == 1 )
      v12 = (int *)off_80104434;
    else
      v12 = (int *)off_80104410;
  }
  else
  {
    v12 = (int *)off_80104408;
  }
  sub_800268BC(a1, (int)v12);
  result = 35;
  if ( *(__int16 *)(a1 + 110) < 35 )
    *(_WORD *)(a1 + 110) = 35;
  return result;
}

