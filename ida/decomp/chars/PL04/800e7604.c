// sub_800E7604
int __fastcall sub_800E7604(int a1)
{
  int v2; // $a0
  int result; // $v0
  unsigned __int8 v4; // $a1
  int v5; // $v1
  int v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  if ( *(_BYTE *)(v2 + 311) != 4 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
LABEL_10:
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  if ( *(_BYTE *)(v2 + 78) == 0 || (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
  {
    v6 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    result = v6 + 1;
    goto LABEL_10;
  }
  *(_BYTE *)(a1 + 1) = 1;
  v4 = *(_BYTE *)(v2 + 11);
  v5 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 11) = v4;
  if ( v4 != v5 )
    *(_BYTE *)(a1 + 4) = v4;
  sub_800E7784(v2, a1, *(unsigned __int8 *)(v2 + 78));
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
    return sub_80026A04(a1);
  return result;
}

