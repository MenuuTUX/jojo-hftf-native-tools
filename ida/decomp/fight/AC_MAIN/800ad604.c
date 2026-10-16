// sub_800AD604
int __fastcall sub_800AD604(int a1, int a2, int **a3)
{
  int v4; // $s5
  int v5; // $s4
  int v6; // $s2
  int v7; // $v1
  int *v8; // $v0
  int v9; // $a0
  int v10; // $s0
  int result; // $v0

  v4 = *(_DWORD *)(a2 + 372);
  v5 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312);
  v6 = *(_DWORD *)(a2 + 376);
  if ( *(_BYTE *)(a1 + 26) == 2 )
  {
    v7 = 3;
    if ( HIBYTE(dword_800CDD50[228 * *(char *)(a2 + 310) + 126]) != 2 )
      v7 = 1;
  }
  else if ( HIBYTE(dword_800CDD50[228 * *(char *)(a2 + 310) + 126]) == 2 )
  {
    v7 = *(unsigned __int8 *)(a1 + 314) + 2;
  }
  else
  {
    v7 = *(unsigned __int8 *)(a1 + 314);
  }
  v8 = &dword_800CB274[2 * v7 + *(unsigned __int8 *)(a2 + 314)];
  v9 = *v8;
  v10 = (int)v8;
  *a3 = v8;
  result = sub_8003D1D0(v9, 0);
  if ( result != 0 )
  {
    result = *(unsigned __int8 *)(v6 + 517);
    if ( *(_BYTE *)(v6 + 517) == 0 )
    {
LABEL_9:
      *a3 = nullptr;
      return result;
    }
    if ( *(_BYTE *)(v5 + 20) != 0 )
    {
      if ( *(_BYTE *)(v6 + 311) != 8 )
        *(_BYTE *)(v6 + 516) = 0;
      *(_BYTE *)(v4 + 516) = 1;
      result = -1;
      if ( *(_BYTE *)(v6 + 517) != 0 )
        *(_WORD *)(v6 + 362) = -1;
      goto LABEL_9;
    }
    result = sub_8003D1D0(v10, 0);
    if ( result != 0 )
    {
      result = sub_8003D3C0(v10) << 16;
      if ( result <= 0 )
      {
        *a3 = (int *)1065353216;
        return 1065353216;
      }
    }
  }
  return result;
}

