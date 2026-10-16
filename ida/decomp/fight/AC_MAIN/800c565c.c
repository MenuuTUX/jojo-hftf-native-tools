// sub_800C565C
int __fastcall sub_800C565C(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $v1
  __int16 v5; // $v0
  int v6; // $a0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) != 1 )
      return result;
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_800B4AD0(a1, 8u);
    v3 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 112) = -524288;
    *(_WORD *)(a1 + 12) = 1;
    *(_DWORD *)(a1 + 120) = 0x8000;
    if ( v3 != 0 )
    {
      v4 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 120) = v4;
    }
  }
  sub_80026A04(a1);
  v5 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v5;
  if ( v5 == -1 )
    *(_WORD *)(a1 + 12) = 4;
  v6 = *(_DWORD *)(a1 + 112);
  result = v6 + *(_DWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 104) += v6;
  *(_DWORD *)(a1 + 112) = result;
  if ( result == 0 )
    return sub_800C1F38(a1);
  return result;
}

