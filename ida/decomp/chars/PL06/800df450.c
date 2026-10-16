// sub_800DF450
int __fastcall sub_800DF450(int a1)
{
  int v2; // kr00_4
  int result; // $v0

  sub_800BB648((_DWORD *)a1);
  sub_80026A04(a1);
  if ( *(_WORD *)(a1 + 114) == 0 )
  {
    ++*(_BYTE *)(a1 + 8);
    sub_800B4AD0(a1, 0x18u);
  }
  if ( *(_BYTE *)(a1 + 397) != 0 && (*(_WORD *)(a1 + 460) & 0x2000) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 112);
    *(_BYTE *)(a1 + 397) = 0;
    *(_DWORD *)(a1 + 120) = v2 / -5;
  }
  result = sub_800B0160(a1);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(a1 + 517) != 0 )
      return sub_800C2E80(a1);
    else
      return sub_800B01D8(a1);
  }
  return result;
}

