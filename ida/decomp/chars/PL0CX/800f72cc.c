// sub_800F72CC
int __fastcall sub_800F72CC(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800FB5FC, (_WORD *)(a1 + 744), 1u) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800F6F48(a1, 0xBu);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

