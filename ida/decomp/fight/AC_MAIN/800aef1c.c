// sub_800AEF1C
int __fastcall sub_800AEF1C(int a1, int a2)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    result = 1;
    if ( (__int16)(*(_WORD *)(a2 + 106) + 8) < *(__int16 *)(a1 + 106) )
      goto LABEL_3;
  }
  else
  {
    result = 1;
    if ( *(__int16 *)(a1 + 106) >= (__int16)(*(_WORD *)(a2 + 106) - 8) )
    {
LABEL_3:
      *(_BYTE *)(a1 + 502) = 0;
      *(_BYTE *)(a2 + 502) = 1;
      return result;
    }
  }
  *(_BYTE *)(a1 + 502) = 1;
  *(_BYTE *)(a2 + 502) = 0;
  return result;
}

