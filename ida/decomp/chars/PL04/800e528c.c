// sub_800E528C
int __fastcall sub_800E528C(int a1)
{
  int v2; // $s0
  int *v3; // $a1
  __int16 v4; // $v0
  int v5; // $a0
  BOOL v6; // $v0
  int result; // $v0
  int v8; // $v1
  unsigned __int8 v9; // $v0
  bool v10; // dc
  unsigned __int8 v11; // $v0

  v2 = *(_DWORD *)(a1 + 348);
  sub_80026A04(a1);
  if ( *(_BYTE *)(v2 + 6) != 3 )
  {
    ++*(_BYTE *)(a1 + 8);
    v3 = (int *)off_800EAFAC;
    return sub_800268BC(a1, (int)v3);
  }
  v4 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v4;
  v5 = a1;
  if ( v4 == -1 || (v6 = sub_800E2058(a1), v5 = a1, !v6) )
  {
    ++*(_BYTE *)(v5 + 8);
    return sub_800E6C64();
  }
  if ( *(_BYTE *)(a1 + 509) != 0 )
  {
    sub_800E6CB4(a1);
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 1);
    v8 = result;
    if ( result == 0 )
      return result;
    *(_DWORD *)(result + 128) = a1;
    v9 = *(_BYTE *)(a1 + 408) + 1;
    *(_BYTE *)(a1 + 408) = v9;
    v10 = v9 >= 8u;
    result = 1;
    if ( !v10 )
    {
      *(_BYTE *)(v8 + 8) = 0;
      return result;
    }
    goto LABEL_16;
  }
  result = *(_WORD *)(a1 + 470) & 0xB0;
  if ( result == 0 )
    return result;
  if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
  {
    *(_WORD *)(a1 + 14) = 1;
    *(_BYTE *)(a1 + 8) = 3;
    v3 = (int *)off_800EAFA8;
    return sub_800268BC(a1, (int)v3);
  }
  sub_800E6CB4(a1);
  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 1);
  v8 = result;
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 4) = 0;
    v11 = *(_BYTE *)(a1 + 408) + 1;
    *(_BYTE *)(a1 + 408) = v11;
    v10 = v11 < 8u;
    result = 1;
    if ( !v10 )
    {
LABEL_16:
      *(_BYTE *)(v8 + 8) = 1;
      return result;
    }
    *(_BYTE *)(v8 + 8) = 0;
  }
  return result;
}

