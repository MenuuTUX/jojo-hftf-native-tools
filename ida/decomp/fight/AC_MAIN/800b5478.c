// sub_800B5478
int __fastcall sub_800B5478(int a1)
{
  __int16 v1; // $s1
  int v3; // $v1
  int result; // $v0

  v1 = HIWORD(dword_80066CE8);
  sub_800B907C(a1);
  if ( *(_BYTE *)(a1 + 311) == 9 )
  {
    *(_BYTE *)(a1 + 1) = 1;
    v3 = *(__int16 *)(a1 + 106);
    result = v1 + 432;
    if ( v3 < v1 - 48 || (result = result < v3) != 0 )
      *(_BYTE *)(a1 + 1) = 0;
  }
  else
  {
    sub_800B5650((_BYTE *)a1);
    result = 16711680;
    if ( *(_BYTE *)(a1 + 528) == 0 )
    {
      result = 256;
      if ( (*(_DWORD *)(a1 + 4) & 0xFFFF00) == 0x100 )
        result = sub_800AF5C8(a1);
    }
    *(_WORD *)(a1 + 470) = 0;
    *(_WORD *)(a1 + 462) = 0;
    *(_WORD *)(a1 + 460) = 0;
  }
  return result;
}

