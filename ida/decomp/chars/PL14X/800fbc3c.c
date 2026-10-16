// sub_800FBC3C
int __fastcall sub_800FBC3C(int a1)
{
  int v1; // $v1
  int v2; // $v0
  int result; // $v0

  v1 = *(__int16 *)(a1 + 106);
  v2 = v1 - 192;
  if ( v1 >= SHIWORD(dword_80066CE8) + 192 )
    result = (v2 - SHIWORD(dword_80066CE8)) >> 2;
  else
    result = -((SHIWORD(dword_80066CE8) - v2) >> 2);
  *(_BYTE *)(a1 + 248) = result;
  return result;
}

