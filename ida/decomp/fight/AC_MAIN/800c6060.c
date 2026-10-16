// sub_800C6060
unsigned int __fastcall sub_800C6060(int a1)
{
  int v2; // $a0
  int v3; // $v0
  unsigned int result; // $v0
  unsigned int v5; // $v0

  v2 = *(_DWORD *)(a1 + 24);
  *(_WORD *)(a1 + 22) = *(_WORD *)(v2 + 22) + 4;
  if ( byte_80066C6C != 0 && byte_80066C6C != 5 && (SBYTE1(dword_8006CE40[4]) == 3 || byte_80066C6C == 3) )
  {
    v3 = *(unsigned __int16 *)(v2 + 18);
    *(_WORD *)(a1 + 14) = 15;
    result = v3 - 8;
    *(_WORD *)(a1 + 18) = result;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 3) != 0 )
    {
      *(_WORD *)(a1 + 18) = *(_WORD *)(v2 + 18);
      LOBYTE(v5) = sub_800BC20C(SLOBYTE(dword_8006D2DC[1]));
    }
    else
    {
      *(_WORD *)(a1 + 18) = *(_WORD *)(v2 + 18) - 8;
      v5 = (unsigned int)sub_800BC20C(SLOBYTE(dword_8006D2DC[1])) >> 4;
    }
    result = (v5 & 0xF) + 5;
    *(_WORD *)(a1 + 14) = result;
  }
  return result;
}

