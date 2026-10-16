// sub_800DFF88
int __fastcall sub_800DFF88(int a1)
{
  int v2; // $v0

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    v2 = *(unsigned __int8 *)(a1 + 598) - 1;
    *(_BYTE *)(a1 + 598) = v2;
    if ( v2 << 24 == 0 )
      ++*(_BYTE *)(a1 + 7);
    sub_800BB648((_DWORD *)a1);
    sub_800B42F4((_DWORD *)a1);
    if ( *(__int16 *)(a1 + 110) < 35 )
      *(_WORD *)(a1 + 110) = 35;
    if ( *(__int16 *)(a1 + 110) >= 147 )
      *(_WORD *)(a1 + 110) = 147;
  }
  return ((int (__fastcall *)(int))off_800E86DC[*(unsigned __int8 *)(a1 + 519)])(a1);
}

