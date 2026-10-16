// sub_800BB16C
BOOL __fastcall sub_800BB16C(int a1, int a2)
{
  BOOL result; // $v0

  if ( *(_WORD *)(a2 + 4) == 0 )
    return *(__int16 *)(a1 + 110) == 35;
  result = true;
  if ( *(_WORD *)(a2 + 4) == 1 )
    return *(__int16 *)(a1 + 110) != 35;
  return result;
}

