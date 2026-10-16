// sub_800E2E18
int __fastcall sub_800E2E18(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800B9BEC(a1, (__int16 *)dword_800E9ED4, (_WORD *)(a1 + 758)) != 0 )
      return sub_800E2F4C(a1, 10);
    else
      return 0;
  }
  return result;
}

