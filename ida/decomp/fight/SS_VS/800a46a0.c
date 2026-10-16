// sub_800A46A0
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800A46A0(int a1, int a2)
{
  char v2; // $v1

  ++*(_WORD *)(a1 + 6);
  if ( byte_80066CAD[0] == 0 && byte_80066CA4 == byte_80066CAF )
  {
    if ( *(_BYTE *)(a1 + 36) != 0 )
    {
      *(_WORD *)(a1 + 2) = 2;
    }
    else
    {
      byte_800A36CE[0] = 1;
      dword_80066764[0] |= dword_80066CB4[1];
      BYTE2(dword_80066CB4[3]) += LOBYTE(dword_80066764[2]);
      v2 = BYTE2(dword_80066CB4[3]);
      if ( SBYTE2(dword_80066CB4[3]) >= 11 )
        v2 = 10;
      LOBYTE(dword_80066764[2]) = v2;
      byte_800A36E2 = word_800CDEBA[456 * (unsigned __int8)byte_80066CAF];
      byte_800A36E3 = *(_BYTE *)(a2 + 16);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 34) = 0;
  }
  byte_8006D1E0 = 0;
  return sub_8001729C(6, 10);
}

