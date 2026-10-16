// sub_800A3D10
int __fastcall sub_800A3D10(int a1, int a2)
{
  int result; // $v0

  ++*(_WORD *)(a1 + 6);
  sub_800A6804();
  sub_800A7428();
  byte_80066CA5[1] = 0;
  result = 1;
  if ( *(_BYTE *)(a2 + ((unsigned __int8)byte_80066CA4 ^ 1) + 4) == 13 )
    byte_80066CA0[1] = 1;
  return result;
}

