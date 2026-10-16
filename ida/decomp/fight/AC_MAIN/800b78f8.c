// sub_800B78F8
int __fastcall sub_800B78F8(int a1, int a2)
{
  unsigned int v4; // $s0

  sub_800B7260(a1, a2);
  v4 = *(_DWORD *)(4 * SLOBYTE(dword_8006D2EC[1]) + dword_800DE02C);
  if ( v4 >> (sub_80025BF8() & 0xF) == 0 )
    sub_800B89D8(a1, a2);
  return 0;
}

