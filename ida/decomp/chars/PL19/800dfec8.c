// sub_800DFEC8
int __fastcall sub_800DFEC8(int a1)
{
  int v2; // $a1
  int v3; // $v1
  int result; // $v0
  int v5; // $v1
  int v6; // $v1
  int v7; // $v1
  int v8; // $v0
  int v9; // $v1
  int v10; // $v1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_80024104(a1, 276);
    if ( *(_BYTE *)(a1 + 519) == 2 )
    {
      sub_800BB2A4(a1, 15);
      sub_800268BC(a1, (int)off_800E4050);
      v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 9);
      result = 1;
      if ( v5 != 0 )
      {
        *(_DWORD *)(v5 + 128) = a1;
        *(_BYTE *)(v5 + 4) = 1;
      }
    }
    else
    {
      sub_800BB2A4(a1, 14);
      sub_800268BC(a1, (int)off_800E404C);
      result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 9);
      if ( result != 0 )
      {
        *(_DWORD *)(result + 128) = a1;
        *(_BYTE *)(result + 4) = 0;
      }
    }
    return result;
  }
  if ( v3 == 1 )
  {
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    v6 = *(unsigned __int8 *)(a1 + 11);
    ++*(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 10;
    *(_DWORD *)(a1 + 112) = -1048576;
    *(_BYTE *)(a1 + 77) = 0;
    *(_DWORD *)(a1 + 120) = 0x4000;
    if ( v6 != 0 )
    {
      v7 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 120) = v7;
    }
    sub_80024104(a1, 292);
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 11);
    if ( result != 0 )
      *(_DWORD *)(result + 128) = a1;
    return result;
  }
  if ( v3 != 2 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    sub_80026A04(a1);
    return sub_800BB648((_DWORD *)a1);
  }
  v8 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v8;
  if ( v8 << 16 != 0 && sub_800E14A4(a1, v2, 128) == 0 )
    return sub_800BB648((_DWORD *)a1);
  ++*(_BYTE *)(a1 + 7);
  sub_80026AFC(a1);
  v9 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 112) = -524288;
  result = 0x8000;
  *(_DWORD *)(a1 + 120) = 0x8000;
  if ( v9 != 0 )
  {
    result = -*(_DWORD *)(a1 + 112);
    v10 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = result;
    *(_DWORD *)(a1 + 120) = v10;
  }
  return result;
}

