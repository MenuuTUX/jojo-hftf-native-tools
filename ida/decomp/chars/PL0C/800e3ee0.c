// sub_800E3EE0
BOOL __fastcall sub_800E3EE0(int a1)
{
  BOOL result; // $v0

  if ( *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) >= 497 )
    *(_BYTE *)(a1 + 1) = 0;
  result = *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) < -112;
  if ( *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) < -112 )
    *(_BYTE *)(a1 + 1) = 0;
  return result;
}

