// sub_800A1A18
int __fastcall sub_800A1A18(_WORD *a1, int a2)
{
  int result; // $v0
  int v3; // $v1

  result = 1;
  if ( byte_80066CAD[0] == 0 )
  {
    ++*(_BYTE *)(a2 + (unsigned __int8)byte_80066CAF + 14);
    v3 = a2 + (unsigned __int8)byte_80066CAF;
    result = 1;
    if ( *(char *)(v3 + 14) >= 100 )
    {
      *(_BYTE *)(v3 + 14) = 99;
      result = 1;
    }
  }
  *a1 = 1;
  a1[5] = 0;
  a1[4] = 0;
  a1[3] = 0;
  a1[2] = 0;
  a1[1] = 0;
  return result;
}

