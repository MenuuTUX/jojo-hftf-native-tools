// sub_800F70A0
int __fastcall sub_800F70A0(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  result = 2;
  if ( SHIWORD(dword_80066CE8) - 128 >= *(__int16 *)(a1 + 106) )
    goto LABEL_8;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    result = -1;
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      result = 2;
      if ( *(char *)(a1 + 77) == -1 )
LABEL_8:
        *(_BYTE *)(a1 + 5) = 2;
    }
  }
  else
  {
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result == -1 )
    {
      ++*(_BYTE *)(a1 + 7);
      return sub_800268BC(a1, off_800FCB80);
    }
  }
  return result;
}

