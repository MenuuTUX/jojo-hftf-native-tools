// sub_800FB2DC
BOOL __fastcall sub_800FB2DC(_BYTE *a1)
{
  int v2; // $a0

  if ( a1[5] != 1 || a1[6] != 0 || a1[506] != 8 )
    return false;
  v2 = (unsigned __int8)a1[518];
  return v2 == 14 || v2 == 0xF;
}

