// sub_800F6768
int __fastcall sub_800F6768(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800BB708(a1);
  result = 7;
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(v2 + 506) != 7 )
    return sub_800AF7EC(a1);
  return result;
}

