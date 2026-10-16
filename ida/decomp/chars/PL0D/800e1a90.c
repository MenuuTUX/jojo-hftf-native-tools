// sub_800E1A90
BOOL __fastcall sub_800E1A90(int a1)
{
  int v1; // $v1
  int v3; // $a0

  v1 = *(__int16 *)(a1 + 106);
  if ( v1 < SHIWORD(dword_80066CE8) - 64 || SHIWORD(dword_80066CE8) + 448 < v1 )
    return true;
  v3 = *(__int16 *)(a1 + 110);
  return v3 < -29 || v3 >= 356;
}

