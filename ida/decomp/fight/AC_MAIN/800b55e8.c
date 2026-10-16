// sub_800B55E8
int __fastcall sub_800B55E8(int a1)
{
  int result; // $v0

  sub_800B907C(a1);
  sub_800B5650((_BYTE *)a1);
  result = 16711680;
  if ( *(_BYTE *)(a1 + 528) == 0 )
  {
    result = 256;
    if ( (*(_DWORD *)(a1 + 4) & 0xFFFF00) == 0x100 )
      result = sub_800C1D74(a1);
  }
  *(_WORD *)(a1 + 470) = 0;
  *(_WORD *)(a1 + 462) = 0;
  *(_WORD *)(a1 + 460) = 0;
  return result;
}

