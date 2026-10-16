// sub_800E3A84
int __fastcall sub_800E3A84(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800EA384, (_WORD *)(a1 + 786), 1u) != 0
      || sub_800BA2C4(a1, (__int16 *)dword_800EA394, (_WORD *)(a1 + 800), 1u) != 0
      || byte_80066CC4 != 0
      && (sub_800BA158(a1, (__int16 *)dword_800EA3A4, (_WORD *)(a1 + 856), 1u) != 0
       || sub_800BA2C4(a1, (__int16 *)dword_800EA3B4, (_WORD *)(a1 + 870), 1u) != 0) )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E368C(a1, 0x12u);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

