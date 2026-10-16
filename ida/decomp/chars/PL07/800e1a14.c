// sub_800E1A14
int __fastcall sub_800E1A14(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800E5704, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E1BCC(a1, 17);
      sub_800BBAE0(a1);
      *(_BYTE *)(a1 + 603) = 4;
      return 4;
    }
  }
  return result;
}

