// sub_800E3BA0
int __fastcall sub_800E3BA0(int a1)
{
  int result; // $v0

  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800EA3C4, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E368C(a1, 0x17u);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

