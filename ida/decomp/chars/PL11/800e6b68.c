// sub_800E6B68
int __fastcall sub_800E6B68(int a1)
{
  int v2; // $s1
  unsigned __int8 *v3; // $v1
  __int16 v4; // $s3
  int v5; // $s0
  char v6; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 517) != 0
    && (v3 = (unsigned __int8 *)&unk_800E7930 + 2 * *(char *)(v2 + 78), v4 = *v3, (unsigned int)(v5 = *v3) < 8)
    && *v3 >= 2u )
  {
    if ( *(unsigned __int8 *)(a1 + 12) != v5 )
    {
      *(_WORD *)(a1 + 12) = v4;
      sub_800268BC(a1, (int)*(&off_800EB808 + v5 - 2));
    }
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
    v6 = *((_BYTE *)dword_800E899C + v5 - 2);
    *(_BYTE *)(a1 + 248) = v6;
    if ( *(_BYTE *)(v2 + 11) != 0 )
      *(_BYTE *)(a1 + 248) = (0x80 - v6) & 0x7F;
    sub_800E78E0(a1);
    if ( (unsigned __int8)(v4 - 2) >= 2u )
      *(_WORD *)(a1 + 240) = (*(unsigned __int16 *)(a1 + 240) - 63) / 2 + 63;
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
      return sub_80026A04(a1);
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

