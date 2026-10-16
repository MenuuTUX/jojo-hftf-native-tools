// sub_800B90C8
BOOL __fastcall sub_800B90C8(int a1)
{
  if ( *(_BYTE *)(a1 + 11) != 0 )
    return *(__int16 *)(a1 + 106) - 8 >= SHIWORD(dword_80066CE8) + 32;
  else
    return SHIWORD(dword_80066CE8) + 352 >= *(__int16 *)(a1 + 106) + 8;
}

