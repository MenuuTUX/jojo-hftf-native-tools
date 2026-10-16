// sub_800FC784
int __fastcall sub_800FC784(int a1)
{
  _BYTE *v2; // $s1
  unsigned __int8 v3; // $s2
  int result; // $v0
  int v5; // $v0

  v2 = *(_BYTE **)(a1 + 128);
  if ( v2[78] != 0 && v2[506] == 8 )
  {
    *(_BYTE *)(a1 + 1) = 1;
    *(_BYTE *)(a1 + 11) = v2[11];
    v3 = v2[78];
    if ( byte_80066CA2 == 0 )
      sub_80026A04(a1);
    *(_BYTE *)(a1 + 18) = *(_BYTE *)(a1 + 78);
    return sub_800FC90C(v2, a1, v3);
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    result = v5 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

