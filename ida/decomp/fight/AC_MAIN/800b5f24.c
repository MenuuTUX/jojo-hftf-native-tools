// sub_800B5F24
BOOL __fastcall sub_800B5F24(int a1, __int16 a2)
{
  if ( *(_BYTE *)(a1 + 11) != 0 )
    return a2 - 8 >= SHIWORD(dword_80066CE8) + 32;
  else
    return SHIWORD(dword_80066CE8) + 352 >= a2 + 8;
}

