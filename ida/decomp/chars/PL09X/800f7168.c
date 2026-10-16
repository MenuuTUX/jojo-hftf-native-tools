// sub_800F7168
int __fastcall sub_800F7168(int a1)
{
  __int16 v2; // $v0
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 == -1 )
    *(_WORD *)(a1 + 12) = 40;
  result = 2;
  if ( SHIWORD(dword_80066CE8) - 48 >= *(__int16 *)(a1 + 106) )
    *(_BYTE *)(a1 + 5) = 2;
  return result;
}

