// sub_800E32E8
int __fastcall sub_800E32E8(int a1)
{
  int result; // $v0
  bool v3; // dc

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800EA2E8, (_WORD *)(a1 + 786), 1u) != 0
      || (v3 = sub_800BA2C4(a1, (__int16 *)dword_800EA2F8, (_WORD *)(a1 + 800), 1u) == 0, result = 0, !v3) )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E3058(a1, 0x11u);
      return 1;
    }
  }
  return result;
}

