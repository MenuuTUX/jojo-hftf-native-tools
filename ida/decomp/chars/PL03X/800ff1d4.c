// sub_800FF1D4
int __fastcall sub_800FF1D4(int a1)
{
  int result; // $v0
  int v3; // $v0
  int v4; // $v1

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    v3 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v3;
    if ( v3 << 16 != 0 )
    {
      sub_80026A04(a1);
      result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      v4 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) = result;
      *(_DWORD *)(a1 + 108) = v4;
    }
    else
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  else
  {
    result = 2;
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 128) + 77) == 2 )
    {
      *(_BYTE *)(a1 + 6) = 1;
      *(_WORD *)(a1 + 12) = 30;
      return sub_800258F0(a1, 1u);
    }
  }
  return result;
}

