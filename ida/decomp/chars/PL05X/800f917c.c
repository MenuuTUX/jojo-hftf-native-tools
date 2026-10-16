// sub_800F917C
int __fastcall sub_800F917C(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800B9BEC(a1, (__int16 *)dword_800FF4CC, (_WORD *)(a1 + 730)) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      *(_BYTE *)(a1 + 518) = 6;
      sub_800F934C(a1, 6);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

