// sub_800F4F08
int __fastcall sub_800F4F08(int a1)
{
  _BYTE *v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = (_BYTE *)(a1 + 396);
  if ( sub_800B9BEC(a1, (__int16 *)dword_800F7A98, (_WORD *)(a1 + 716)) != 0
    || (v3 = sub_800B9E98(a1, (__int16 *)dword_800F7AA8, (_WORD *)(a1 + 730)) == 0, result = 0, !v3) )
  {
    result = 0;
    if ( *v2 == 0 )
    {
      sub_800F4E00(a1, 1u);
      return 1;
    }
  }
  return result;
}

