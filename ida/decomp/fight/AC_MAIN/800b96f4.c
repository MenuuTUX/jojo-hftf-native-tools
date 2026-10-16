// sub_800B96F4
BOOL __fastcall sub_800B96F4(int a1)
{
  unsigned int v1; // $s0

  if ( *(_BYTE *)(a1 + 311) == 13 )
    return false;
  v1 = *(_DWORD *)(4 * SLOBYTE(dword_8006D2EC[1]) + dword_800DE028);
  return v1 >> (sub_80025BF8() & 0xF) != 0;
}

