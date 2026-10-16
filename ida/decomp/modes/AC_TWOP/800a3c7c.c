// sub_800A3C7C
int __fastcall sub_800A3C7C(int a1)
{
  int result; // $v0

  ++*(_WORD *)(a1 + 4);
  sub_800A6804();
  byte_80066CA5[1] = HIBYTE(dword_8006CE40[4]);
  result = 3;
  if ( *(_BYTE *)(a1 + 36) == 3 )
    return ((int (*)(void))unk_800A2774)();
  return result;
}

