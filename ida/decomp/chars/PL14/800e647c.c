// sub_800E647C
BOOL __fastcall sub_800E647C(int a1)
{
  BOOL result; // $v0
  int v2; // $a0

  result = true;
  if ( (unsigned __int16)(HIWORD(dword_80066CE8) + 416 - *(_WORD *)(a1 + 106)) < 0x1C1u )
  {
    v2 = *(__int16 *)(a1 + 110);
    result = v2 < 35;
    if ( v2 >= 324 )
      return true;
  }
  return result;
}

