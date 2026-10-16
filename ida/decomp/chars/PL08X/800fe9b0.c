// sub_800FE9B0
int __fastcall sub_800FE9B0(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $a1
  int v5; // $v1
  int result; // $v0
  bool v7; // dc
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1

  v2 = *(_DWORD *)(a1 + 108);
  v3 = *(_DWORD *)(a1 + 116);
  v4 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 108) = v2 + v3;
  LOBYTE(v2) = *(_BYTE *)(a1 + 248);
  *(_DWORD *)(a1 + 116) = v3 + v4;
  v5 = *(unsigned __int8 *)(a1 + 6);
  *(_BYTE *)(a1 + 248) = v2 + 32;
  if ( v5 != 0 )
  {
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 120);
    result = *(_BYTE *)(a1 + 12) & 1;
    v10 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v10;
    *(_BYTE *)(a1 + 1) = result;
    if ( v10 << 16 == 0 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  else
  {
    result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    v7 = *(__int16 *)(a1 + 110) >= 36;
    *(_DWORD *)(a1 + 104) = result;
    if ( !v7 )
    {
      *(_WORD *)(a1 + 12) = 16;
      *(_WORD *)(a1 + 110) = 35;
      v8 = *(_BYTE *)(a1 + 4) & 1;
      ++*(_BYTE *)(a1 + 6);
      if ( v8 != 0 )
      {
        result = -*(_DWORD *)(a1 + 116) / 3;
        *(_DWORD *)(a1 + 116) = result;
      }
      else
      {
        v9 = -*(_DWORD *)(a1 + 116);
        if ( *(int *)(a1 + 116) > 0 )
          v9 = 3 - *(_DWORD *)(a1 + 116);
        result = v9 >> 2;
        *(_DWORD *)(a1 + 116) = result;
      }
    }
  }
  return result;
}

