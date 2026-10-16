// sub_800F91E8
int __fastcall sub_800F91E8(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800B9BEC(a1, (__int16 *)dword_800FF4DC, (_WORD *)(a1 + 744)) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(a1 + 518) = 7;
      sub_800F934C(a1, 7);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

