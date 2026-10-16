// sub_800E3144
int __fastcall sub_800E3144(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800B9E98(a1, (__int16 *)dword_800E7D28, (_WORD *)(a1 + 744)) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(a1 + 518) = 5;
      sub_800E3370(a1, 5);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

