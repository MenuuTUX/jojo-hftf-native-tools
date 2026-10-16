// sub_800DF32C
int __fastcall sub_800DF32C(int a1)
{
  int v2; // kr00_4
  int result; // $v0

  sub_800BB648((_DWORD *)a1);
  sub_80026A04(a1);
  if ( *(_WORD *)(a1 + 114) == 0 )
  {
    ++*(_BYTE *)(a1 + 8);
    sub_800B4AD0(a1, 0x17u);
  }
  if ( *(_BYTE *)(a1 + 397) != 0 && (*(_WORD *)(a1 + 460) & 0x8000) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 112);
    *(_BYTE *)(a1 + 397) = 0;
    *(_DWORD *)(a1 + 120) = v2 / -5;
  }
  if ( sub_800B0160(a1) )
  {
    if ( *(_BYTE *)(a1 + 517) != 0 )
      return sub_800C2E80(a1);
    else
      return sub_800B01D8(a1);
  }
  else if ( *(_BYTE *)(a1 + 517) != 0 )
  {
    result = sub_800C36F4(a1);
    if ( result != 0 )
      return sub_800C4354(a1);
  }
  else
  {
    result = sub_800B09DC(a1);
    if ( result != 0 )
      return sub_800B0C58(a1);
  }
  return result;
}

