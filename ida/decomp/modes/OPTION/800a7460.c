// sub_800A7460
BOOL __fastcall sub_800A7460(int a1)
{
  sub_800A7654();
  if ( (word_8006CEBA & 0x10) != 0 )
  {
    if ( *(__int16 *)byte_80066758 < 100 )
      ++*(_WORD *)byte_80066758;
  }
  else if ( (word_8006CEBA & 0x40) != 0 && *(_WORD *)byte_80066758 != 0 )
  {
    *(_WORD *)((char *)&dword_80066730 + (_DWORD)&dword_80066CC8[536765656]) = *(_WORD *)byte_80066758 - 1;
  }
  *(_WORD *)(a1 + 218) = *(_WORD *)byte_80066758;
  return sub_800A74F8();
}

