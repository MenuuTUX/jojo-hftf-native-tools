// sub_800E17F0
int __fastcall sub_800E17F0(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  if ( SHIWORD(dword_80066CE8) - 128 >= *(__int16 *)(a1 + 106) )
  {
LABEL_8:
    *(_BYTE *)(a1 + 5) = 2;
    return sub_800E4984(a1);
  }
  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    result = 1;
    if ( BYTE1(dword_80066CA8) == 0 )
      return result;
    *(_BYTE *)(a1 + 7) = 1;
    sub_800268BC(a1, (int)off_800E73CC[0]);
LABEL_7:
    result = 2;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    goto LABEL_8;
  }
  if ( *(_BYTE *)(a1 + 7) == 1 )
    goto LABEL_7;
  return result;
}

