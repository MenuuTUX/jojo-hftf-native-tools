// sub_800E64E0
int __fastcall sub_800E64E0(int a1)
{
  int result; // $v0
  int v2; // $a0

  result = 1;
  if ( (unsigned __int16)(HIWORD(dword_80066CE8) + 576 - *(_WORD *)(a1 + 106)) < 0x301u )
  {
    v2 = *(__int16 *)(a1 + 110);
    if ( v2 >= 356 )
      return 1;
    else
      return 2 * (v2 < 35);
  }
  return result;
}

