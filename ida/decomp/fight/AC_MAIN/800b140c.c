// sub_800B140C
BOOL __fastcall sub_800B140C(_BYTE *a1)
{
  if ( BYTE1(dword_80066CA8) != 0 || a1[507] != 0 || a1[513] != 0 )
    return false;
  if ( a1[614] != 0 )
    return false;
  return a1[613] != 0;
}

