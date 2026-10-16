// sub_800B3250
int __fastcall sub_800B3250(_BYTE *a1)
{
  if ( byte_80066CAD[1] != 0 || BYTE1(dword_80066CA8) != 0 || a1[509] != 0 )
    return 0;
  if ( a1[513] != 0 )
    return 0;
  return a1[483] & 1;
}

