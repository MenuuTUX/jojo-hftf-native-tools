// sub_800FA4F0
int __fastcall sub_800FA4F0(int a1)
{
  int v2; // $a1
  int v3; // $v1
  char *v4; // $a0
  char v5; // $v1
  int v6; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 517) != 0 && (v3 = *(_BYTE *)(v2 + 78) & 0x7F, (*(_BYTE *)(v2 + 78) & 0x80) != 0) )
  {
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
    v4 = (char *)dword_800FB350 + 3 * v3;
    *(_WORD *)(a1 + 106) = *v4;
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + v4[1];
    v5 = v4[2];
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + v5;
    if ( v6 != 0 )
      *(_WORD *)(a1 + 106) = -*(_WORD *)(a1 + 106);
    *(_WORD *)(a1 + 106) += *(_WORD *)(v2 + 106);
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
    {
      result = *(char *)(v2 + 325);
      if ( *(_BYTE *)(v2 + 325) == 0 )
      {
        sub_80026A04(a1);
        return sub_800FA420(a1);
      }
    }
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

