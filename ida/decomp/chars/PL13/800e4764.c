// sub_800E4764
int __fastcall sub_800E4764(int a1)
{
  int v2; // $a0
  int result; // $v0
  int v4; // $a0
  int v5; // $v1
  int v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 78) != 1 )
    goto LABEL_4;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 122);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *(_WORD *)(a1 + 126);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    sub_80026A04(a1);
    v4 = *(_DWORD *)(a1 + 116);
    v5 = *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 120) += *(_DWORD *)(a1 + 112);
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    result = v6 << 16;
    *(_DWORD *)(a1 + 124) = v5 + v4;
    if ( result == 0 )
    {
LABEL_4:
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  return result;
}

