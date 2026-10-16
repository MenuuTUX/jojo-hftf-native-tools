// sub_800E326C
int __fastcall sub_800E326C(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800EA2D8, (_WORD *)(a1 + 772), 1u) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E3058(a1, 0xFu);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

