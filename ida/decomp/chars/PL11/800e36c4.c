// sub_800E36C4
int __fastcall sub_800E36C4(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800E8464, (_WORD *)(a1 + 786), 2u) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E3158(a1, 0x14u);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

