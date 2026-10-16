// sub_800B6644
int __fastcall sub_800B6644(int a1, int a2)
{
  int *v2; // $s1
  unsigned int v3; // $s0
  bool v4; // dc
  int result; // $v0

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  sub_800B7260(a1, a2);
  if ( byte_80066CA5[2] == 0 )
    return 0;
  v3 = *(_DWORD *)(4 * SLOBYTE(dword_8006D2EC[1]) + dword_800DE02C);
  v4 = v3 >> (sub_80025BF8() & 0xF) == 0;
  result = 1;
  if ( v4 )
    return 0;
  *((_BYTE *)v2 + 80) = 1;
  *((_BYTE *)v2 + 83) = 0;
  *((_BYTE *)v2 + 82) = 0;
  *((_BYTE *)v2 + 81) = 0;
  *((_BYTE *)v2 + 120) = 0;
  return result;
}

