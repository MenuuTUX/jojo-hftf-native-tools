// sub_800B3E24
int __fastcall sub_800B3E24(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $v1
  int v5; // $a0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      sub_80026A04(a1);
      v5 = *(_DWORD *)(a1 + 112);
      result = v5 + *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 104) += v5;
      *(_DWORD *)(a1 + 112) = result;
      if ( result == 0 )
        return sub_800AF7EC(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_800B4AD0(a1, 9u);
    v3 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 112) = 393216;
    result = -24576;
    *(_DWORD *)(a1 + 120) = -24576;
    if ( v3 != 0 )
    {
      result = -*(_DWORD *)(a1 + 112);
      v4 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = result;
      *(_DWORD *)(a1 + 120) = v4;
    }
  }
  return result;
}

