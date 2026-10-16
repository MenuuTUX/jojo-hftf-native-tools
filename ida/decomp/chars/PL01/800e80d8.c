// sub_800E80D8
BOOL __fastcall sub_800E80D8(int a1)
{
  BOOL result; // $v0
  int v2; // $a0

  result = true;
  if ( (unsigned __int16)(HIWORD(dword_80066CE8) + 480 - *(_WORD *)(a1 + 106)) < 0x241u )
  {
    v2 = *(__int16 *)(a1 + 110);
    result = v2 < 35;
    if ( v2 >= 356 )
      return true;
  }
  return result;
}

