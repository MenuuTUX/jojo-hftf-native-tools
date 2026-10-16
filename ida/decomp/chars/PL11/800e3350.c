// sub_800E3350
int __fastcall sub_800E3350(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800B9BEC(a1, (__int16 *)dword_800E8430, (_WORD *)(a1 + 744)) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E3158(a1, 0xCu);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

