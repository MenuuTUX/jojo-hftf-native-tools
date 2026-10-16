// sub_800E5FA4
BOOL __fastcall sub_800E5FA4(_BYTE *a1)
{
  if ( a1[517] == 0 || a1[5] != 1 || a1[6] != 0 )
    return false;
  if ( a1[506] == 8 )
    return a1[518] == 0x10;
  return false;
}

