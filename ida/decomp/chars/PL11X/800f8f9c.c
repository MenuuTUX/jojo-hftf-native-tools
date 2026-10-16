// sub_800F8F9C
int __fastcall sub_800F8F9C(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800FDC74, (_WORD *)(a1 + 800), 1u) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800F8958(a1, 0x16u);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

