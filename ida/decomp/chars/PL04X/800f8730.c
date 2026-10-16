// sub_800F8730
char *__fastcall sub_800F8730(int a1)
{
  char v1; // $v0
  int v2; // $v1
  int v3; // $v0
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int v7; // $v1

  if ( *(_BYTE *)(a1 + 77) == 0 )
    return (char *)sub_80026A04(a1);
  v1 = *(_BYTE *)(a1 + 8);
  v2 = word_800F4834;
  *(_BYTE *)(a1 + 77) = 0;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  v3 = word_800F4836;
  *(_DWORD *)(a1 + 116) = v2 << 8;
  v4 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 124) = v3 << 8;
  if ( v4 != 0 )
  {
    v5 = word_800F4830 << 8;
    v6 = word_800F4832 << 8;
  }
  else
  {
    v5 = -256 * word_800F4830;
    v6 = -256 * word_800F4832;
  }
  *(_DWORD *)(a1 + 112) = v5;
  *(_DWORD *)(a1 + 120) = v6;
  if ( *(_BYTE *)(a1 + 408) != 0 )
  {
    v7 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v7;
  }
  return sub_80024104(a1, 274);
}

